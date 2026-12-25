// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A21DB0;
struct Object_141A21DB0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    char _unk0x28[0x10];
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
};


// 0x0000000141A21DB0
void* sub_0000000141A21DB0(Object_141A21DB0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3;
    pArg1->p10 = pArg4;
    pArg1->p18 = pArg5;
    pArg1->p20 = pArg6;
    pArg1->p38 = 0;
    pArg1->p40 = 0;
    pArg1->p48 = 0;
    return pArg1;
}
