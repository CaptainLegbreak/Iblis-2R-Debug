// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" int __cdecl atexit(void (__cdecl* pFunc)());
void __cdecl sub_000000014196A720();   // 0x000000014196A720

struct Object_14196CBB0_1;
struct Object_141969590;
struct Object_141969590
{
    long long _unk0x00[34];
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern int g_00000001460164C0[];   // 0x00000001460164C0
extern int g_000000014ADE0020;   // 0x000000014ADE0020
extern int g_000000014ADE0024;   // 0x000000014ADE0024
extern void* g_000000014ADE0028;   // 0x000000014ADE0028
extern void* g_000000014ADE0030;   // 0x000000014ADE0030
extern void* g_000000014ADE0038;   // 0x000000014ADE0038
extern void* g_000000014ADE0040;   // 0x000000014ADE0040
extern void* g_000000014ADE0048;   // 0x000000014ADE0048
extern void* g_000000014ADE0050;   // 0x000000014ADE0050
extern void* g_000000014ADE00C0;   // 0x000000014ADE00C0
extern void* g_000000014ADE00C8;   // 0x000000014ADE00C8
extern char g_000000014ADE1668[];   // 0x000000014ADE1668
extern char g_000000014ADE1FD0[];   // 0x000000014ADE1FD0
extern int g_000000014ADE1FF0;   // 0x000000014ADE1FF0
extern char g_000000014ADE1FF8[];   // 0x000000014ADE1FF8
void sub_000000014037EC90(void*, void*);   // 0x000000014037EC90
int sub_0000000140547660(void*);   // 0x0000000140547660
void sub_00000001419628B0();   // 0x00000001419628B0
void sub_000000014196A6C0();   // 0x000000014196A6C0
void sub_000000014196ACD0();   // 0x000000014196ACD0
unsigned char sub_000000014196AFE0(void*, void*, void*, void*, int, void*);   // 0x000000014196AFE0
int sub_000000014196CBB0(Object_14196CBB0_1*, void*);   // 0x000000014196CBB0
void sub_000000014196D270(void*, void*, void*, void*, unsigned int, int, unsigned char);   // 0x000000014196D270
void sub_0000000141970660(char*, char const*, ...);   // 0x0000000141970660
void sub_0000000141970B40(void*);   // 0x0000000141970B40
void sub_0000000143703790(void*, void*);   // 0x0000000143703790
unsigned char sub_000000014378F650(void*);   // 0x000000014378F650
void sub_00000001437D7600(void*);   // 0x00000001437D7600
void sub_000000014381EE70(void*, void*, int);   // 0x000000014381EE70
void sub_0000000143820100(char const*);   // 0x0000000143820100
void sub_0000000143820170();   // 0x0000000143820170
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141969590
void sub_0000000141969590(void* pArg1, void* pArg2, int nArg3)
{
    if (g_000000014ADE1FF0)
    {
        if (nArg3)
        {
            sub_000000014196ACD0();
        }
        return;
    }
    sub_0000000141970B40((void*)sub_000000014196AFE0);
    sub_0000000143820170();
    sub_000000014381EE70((void*)sub_000000014196CBB0, 0, 0);
    Object_141969590 tLocal1;
    sub_0000000143703790(&tLocal1, (void*)(unsigned long long)(unsigned int)sub_0000000140547660(&tLocal1));
    sub_0000000143820100((char const*)(&tLocal1));
    g_000000014ADE0020 = 12;
    g_000000014ADE0024 = 0x4B01;
    g_000000014ADE0028 = pArg1;
    g_000000014ADE0030 = pArg1;
    g_000000014ADE00C0 = pArg1;
    sub_0000000141970660(g_000000014ADE1668, "D2 %d.%d.%d.%d", 1, 15, 0, 0x16713);
    g_000000014ADE00C8 = g_000000014ADE1668;
    g_000000014ADE0038 = (void*)"91923";
    g_000000014ADE0040 = (void*)"Windows";
    g_000000014ADE0048 = (void*)".ClassicErrorReporter";
    g_000000014ADE0050 = (void*)".ClassicErrorReporter";
    if (pArg2)
    {
        sub_000000014037EC90(g_000000014ADE1FD0, pArg2);
    }
    sub_000000014378F650(g_000000014ADE1FF8);
    g_000000014ADE1FF0 = 1;
    int nLocal2 = 0;
    for (; nLocal2 < 32; ++nLocal2)
    {
        ((int*)gdwBitMasks)[nLocal2] == 1 << nLocal2 || (_wassert(L"gdwBitMasks[i] == (DWORD)(1 << i)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\ErrorManager.cpp", 0x57A), 0);
        ((int*)g_00000001460164C0)[nLocal2] == ~(1 << nLocal2) || (_wassert(L"gdwInvBitMasks[i] == ~(DWORD)(1 << i)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\ErrorManager.cpp", 0x57B), 0);
    }
    sub_000000014196A6C0();
    sub_00000001419628B0();
    if (nArg3)
    {
        sub_000000014196ACD0();
    }
    atexit(sub_000000014196A720);
    sub_00000001437D7600((void*)sub_000000014196D270);
}
