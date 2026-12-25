// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14199EB40;
struct Object_14199EB40
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
    unsigned char n10;                      // 0x10
};

void* sub_0000000140E95380(void*, void*, void*);   // 0x0000000140E95380
bool sub_000000014197B160(int, unsigned char);   // 0x000000014197B160
void* sub_0000000141984A20(void*, void*);   // 0x0000000141984A20
void* sub_000000014199E7D0();   // 0x000000014199E7D0
bool sub_000000014199E7E0(unsigned char);   // 0x000000014199E7E0
bool sub_000000014199F710(int, void*);   // 0x000000014199F710
// iblis: differs this caller does not show the class behind the pointer
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014199EB40
void sub_000000014199EB40(int nArg1, unsigned char nArg2, int nArg3)
{
    if (!sub_000000014199E7E0(nArg2))
    {
        LogWrite((char const*)"PlatformServicesAchievement", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\platform\\PlatformServicesCom.cpp", 852, (char const*)"Achievement %d is not valid", nArg2);
        return;
    }
    if (sub_000000014197B160(nArg1, nArg2))
    {
        LogWrite((char const*)"PlatformServicesAchievement", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\platform\\PlatformServicesCom.cpp", 857, (char const*)"Achievement %d is already unlocked, dropping progress update", nArg2);
        return;
    }
    void* pLocal1 = sub_000000014199E7D0();
    Object_14199EB40* pLocal2 = (Object_14199EB40*)sub_0000000141984A20(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2);
    void* pLocal3 = nullptr;
    long long nLocal4 = (unsigned long long)(unsigned int)nArg3 + pLocal2->n08;
    pLocal2->n08 = *(long long*)sub_0000000140E95380(&nLocal4, &pLocal3, &pLocal2->n10);
    sub_000000014199F710(nArg1, pLocal2);
}
