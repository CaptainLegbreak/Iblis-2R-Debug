// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct UNIT;
struct Object_140CCAE30;
struct Object_140CCAE30
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
};

extern char g_00000001499D3160[];   // 0x00000001499D3160
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0

// 0x0000000140CCAE30
void sub_0000000140CCAE30(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = UnitGetMode((UNIT const*)pArg2);
    void* pLocal2 = ((Object_140CCAE30*)g_00000001499D3160)[nLocal1].p00;
    if (pLocal2)
    {
        ((void (*)(void*, void*, void*, int))pLocal2)(pArg1, pArg2, pArg3, nLocal1);
    }
}
