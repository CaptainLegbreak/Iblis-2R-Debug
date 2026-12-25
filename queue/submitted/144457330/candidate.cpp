// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144457330;
struct Object_144457330
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};

extern char g_0000000149CB68D0[];   // 0x0000000149CB68D0
extern char g_0000000149CB6970[];   // 0x0000000149CB6970
extern char g_0000000149CB69C0[];   // 0x0000000149CB69C0
extern char g_0000000149CB6A60[];   // 0x0000000149CB6A60
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_0000000144426030(void*);   // 0x0000000144426030

// 0x0000000144457330
int sub_0000000144457330(Object_144457330* pArg1, int* pArg2, int** pArg3)
{
    (void)(pArg1->n00 >= -16383 && pArg1->n00 < 0x3FFF || (_wassert((wchar_t const*)g_0000000149CB6970, (wchar_t const*)g_0000000149CB68D0, 68), 0));
    (void)(pArg1->n02 >= -16383 && pArg1->n02 < 0x3FFF || (_wassert((wchar_t const*)g_0000000149CB6A60, (wchar_t const*)g_0000000149CB69C0, 69), 0));
    return pArg2[sub_0000000144426030(pArg1)] + pArg3[0][pArg1->n00] + pArg3[1][pArg1->n02];
}
