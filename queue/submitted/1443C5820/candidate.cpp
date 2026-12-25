// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443C5820;
struct Object_1443C5820_1;
struct Object_1443C5820_2;
struct Object_1443C5820_2
{
    char _unk0x00[0x1D0];
    int n1D0;                               // 0x1D0
    int n1D4;                               // 0x1D4
    int n1D8;                               // 0x1D8
    int n1DC;                               // 0x1DC
};
struct Object_1443C5820_1
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct Object_1443C5820
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};

extern char g_0000000149CB22B0[];   // 0x0000000149CB22B0
extern char g_0000000149CB2350[];   // 0x0000000149CB2350
extern char g_0000000149CB2370[];   // 0x0000000149CB2370
extern char g_0000000149CB2410[];   // 0x0000000149CB2410
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_00000001443C5410(void*, int, int, int, int);   // 0x00000001443C5410

// 0x00000001443C5820
int sub_00000001443C5820(Object_1443C5820_2* pArg1, Object_1443C5820_1* pArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    int nLocal1 = nArg3 + 4 << 4;
    int nLocal2 = nLocal1 - 16;
    int nLocal3 = nArg4 + 4 << 4;
    int nLocal4 = nLocal3 - 16;
    Object_1443C5820 tLocal5;
    tLocal5.n00 = (short)(pArg2->n00 * (1 << 1 - nArg6));
    tLocal5.n02 = (short)(pArg2->n02 * (1 << 1 - nArg5));
    (void)(nArg5 <= 1 || (_wassert((wchar_t const*)g_0000000149CB2350, (wchar_t const*)g_0000000149CB22B0, 101), 0));
    (void)(nArg6 <= 1 || (_wassert((wchar_t const*)g_0000000149CB2410, (wchar_t const*)g_0000000149CB2370, 102), 0));
    sub_00000001443C5410(&tLocal5, pArg1->n1D0 * (1 << 1 - nArg5) - nLocal1, pArg1->n1D4 * (1 << 1 - nArg5) + nLocal2, pArg1->n1D8 * (1 << 1 - nArg6) - nLocal3, pArg1->n1DC * (1 << 1 - nArg6) + nLocal4);
    return *(int*)&tLocal5;
}
