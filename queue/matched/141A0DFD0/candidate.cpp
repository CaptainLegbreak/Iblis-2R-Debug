// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_141A0DFD0;
struct Object_141A0DFD0
{
    char _unk0x00[0xA8];
    void* pA8;                          // 0xA8
    int nB0;                            // 0xB0
};


// 0x0000000141A0DFD0
void sub_0000000141A0DFD0(Object_141A0DFD0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (pArg1->pA8)
    {
        ((void (*)(int))pArg1->pA8)(pArg1->nB0);
    }
}
