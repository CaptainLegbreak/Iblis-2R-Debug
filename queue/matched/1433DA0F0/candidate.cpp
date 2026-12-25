// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1433DA0F0;
struct Object_1433DA0F0
{
    void* p00;                              // 0x00
    short n08;                              // 0x08
};

extern char g_0000000145D23650[];   // 0x0000000145D23650
void* sub_0000000140C5D540(void*);   // 0x0000000140C5D540
void sub_00000001433D9110(void*);   // 0x00000001433D9110
char sub_00000001433DBF20(void*, int, int, char, void*, char);   // 0x00000001433DBF20
void* sub_00000001433DDC10(void*);   // 0x00000001433DDC10
void sub_00000001433DE310(void*, int);   // 0x00000001433DE310
void sub_000000014533DCE0(void*, void*, int);   // 0x000000014533DCE0

// 0x00000001433DA0F0
void* sub_00000001433DA0F0(Object_1433DA0F0* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_0000000140C5D540(pArg1);
    pArg1->p00 = g_0000000145D23650;
    pArg1->n08 = 2;
    if (!pArg2)
    {
    }
    else
    {
        if (nArg3 < 0)
            nArg3 = strlen((const char*)pArg2);
        if (sub_00000001433DBF20(pArg1, nArg3, nArg3, 0, nullptr, 0))
        {
            sub_000000014533DCE0(pArg2, sub_00000001433DDC10(pArg1), nArg3);
            sub_00000001433DE310(pArg1, nArg3);
        }
        else
            sub_00000001433D9110(pArg1);
    }
    return pArg1;
}
