// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Element_141984A20;
struct Object_14199F710;
struct Object_14199E870;
struct Object_14199E870
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};

struct Array_141984A20
{
    Element_141984A20& operator[](unsigned long long);   // 0x0000000141984A20
    void* _unk0x00[1];
};
bool sub_000000014197B160(int, unsigned char);   // 0x000000014197B160
void* sub_000000014199E7D0();   // 0x000000014199E7D0
bool sub_000000014199E7E0(unsigned char);   // 0x000000014199E7E0
bool sub_000000014199F710(int, Object_14199F710*);   // 0x000000014199F710
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014199E870
void sub_000000014199E870(int nArg1, unsigned char nArg2, unsigned char nArg3)
{
    if (!sub_000000014199E7E0(nArg2))
    {
        LogWrite("PlatformServicesAchievement", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\platform\\PlatformServicesCom.cpp", 870, "Achievement %d is not valid", nArg2);
        return;
    }
    if (sub_000000014197B160(nArg1, nArg2))
    {
        LogWrite("PlatformServicesAchievement", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\platform\\PlatformServicesCom.cpp", 875, "Achievement %d is already unlocked, dropping progress update", nArg2);
        return;
    }
    void* pLocal1 = sub_000000014199E7D0();
    Object_14199E870* pLocal2 = (Object_14199E870*)&((Array_141984A20*)pLocal1)->operator[]((unsigned long long)(unsigned int)nArg2);
    void* pLocal3 = (void*)(1ULL << nArg3);
    unsigned char nLocal4 = (long long)pLocal2->p08 & (long long)pLocal3 ? true : false;
    unsigned char nLocal5 = (void*)((long long)pLocal2->p08 & (long long)pLocal2->p10) == pLocal2->p10 ? true : false;
    if (nLocal4 && !nLocal5)
    {
        return;
    }
    pLocal2->p08 = (void*)((long long)pLocal2->p08 | (long long)pLocal3);
    sub_000000014199F710(nArg1, (Object_14199F710*)pLocal2);
}
