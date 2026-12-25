// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14197A5E0;
struct Object_14197A5E0_1;
struct Object_14197A5E0_2;
struct Object_14197A5E0_3;
struct Object_14197A5E0_3
{
    char _unk0x00[0xE38];
    int nE38;                               // 0xE38
};
struct Object_14197A5E0_2
{
    char _unk0x00[0x438];
    unsigned char n438;                     // 0x438
};
struct Object_14197A5E0_1
{
    void* _unk0x00[2];
};
struct Object_14197A5E0
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
};

extern char g_000000014AF2F360[];   // 0x000000014AF2F360
void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001403BEC40(void*, void*, void*);   // 0x00000001403BEC40
void* sub_000000014197CD30(void*, void*);   // 0x000000014197CD30
void* sub_0000000141982570(void*, void*);   // 0x0000000141982570
bool sub_00000001419828D0(void*);   // 0x00000001419828D0
void* sub_0000000141982910(void*);   // 0x0000000141982910
void* sub_0000000141984C90(void*);   // 0x0000000141984C90
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014197A5E0
void* sub_000000014197A5E0(void* pArg1)
{
    LogWrite((char const*)"PlatformServices", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\platform\\desktop_steam\\PlatformServicesDesktopSteam.cpp", 0x4CC, (char const*)"GetCachedAuthToken");
    Object_14197A5E0* pLocal1 = (Object_14197A5E0*)sub_0000000141982570(g_000000014AF2F360, nullptr);
    if (!sub_00000001419828D0(&pLocal1->nA0))
    {
        InlineString16(pArg1);
        return pArg1;
    }
    if (!*(unsigned char*)sub_0000000141982910(&pLocal1->nA0))
    {
        InlineString16(pArg1);
        return pArg1;
    }
    Object_14197A5E0_1 tLocal2;
    Object_14197A5E0_1* pLocal3 = &tLocal2;
    void* pLocal4 = sub_0000000141984C90(&((Object_14197A5E0_2*)sub_0000000141982910(&pLocal1->nA0))->n438);
    void* pLocal5 = (void*)(long long)((Object_14197A5E0_3*)sub_0000000141982910(&pLocal1->nA0))->nE38;
    sub_000000014197CD30(pArg1, sub_00000001403BEC40(pLocal3, pLocal4, pLocal5));
    return pArg1;
}
