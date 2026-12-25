// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14197BAB0;
struct Object_14197BAB0_1;
struct Object_14197BAB0_1
{
    char _unk0x00[0x10];
};
struct Object_14197BAB0
{
    char _unk0x00[0x80];
};

extern char g_0000000146008077[];   // 0x0000000146008077
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000141980BE0(void*, void*, void*);   // 0x0000000141980BE0
float sub_00000001419818F0(void*);   // 0x00000001419818F0
void sub_0000000141981AB0(void*);   // 0x0000000141981AB0
void sub_0000000141983220(void*, unsigned char, void*);   // 0x0000000141983220
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014197BAB0
void sub_000000014197BAB0(void* pArg1, void* pArg2)
{
    LogWrite((char const*)"PlatformServices", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\platform\\desktop_steam\\PlatformServicesDesktopSteam.cpp", 976, (char const*)"Sessions::Create");
    Object_14197BAB0 tLocal1;
    Object_14197BAB0_1 tLocal2;
    sub_0000000141980BE0(&tLocal1, g_0000000146008077, sub_0000000140335370(&tLocal2));
    sub_0000000141983220(pArg2, 1, &tLocal1);
    sub_00000001419818F0(&tLocal1);
    sub_0000000141981AB0(pArg2);
}
