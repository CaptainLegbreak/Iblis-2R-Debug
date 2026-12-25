// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14197A7C0;
struct Object_14197A7C0_1;
struct Bits8_4_1 { unsigned char : 4; unsigned char b : 1; };
struct Object_14197A7C0
{
    char _unk0x00[0xA8];
    unsigned char nA8;                  // 0xA8
};
struct Object_14197A7C0_1
{
    unsigned char n00;                  // 0x00
};

extern char g_000000014AF2F360[];   // 0x000000014AF2F360
void* sub_0000000141984A90(void*);   // 0x0000000141984A90
void* sub_0000000141984D80(void*);   // 0x0000000141984D80
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014197A7C0
int sub_000000014197A7C0()
{
    LogWrite("PlatformServices", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\platform\\desktop_steam\\PlatformServicesDesktopSteam.cpp", 511, "UserStatus::GetNumUsers");
    int nLocal1 = 0;
    void* pLocal2 = g_000000014AF2F360;
    Object_14197A7C0* pLocal3 = (Object_14197A7C0*)sub_0000000141984A90(pLocal2);
    void* pLocal4 = sub_0000000141984D80(pLocal2);
    for (; pLocal3 != pLocal4; pLocal3 = (Object_14197A7C0*)(&pLocal3->nA8))
    {
        Object_14197A7C0_1* pLocal5 = (Object_14197A7C0_1*)pLocal3;
        if (((Bits8_4_1*)&pLocal5->n00)->b)
        {
            ++nLocal1;
        }
    }
    return nLocal1;
}
