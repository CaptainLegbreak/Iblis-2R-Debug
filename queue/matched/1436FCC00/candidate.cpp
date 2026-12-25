// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1436FCC00)(void*, void*, void*, void*);
struct Object_1436FCC00;
struct Object_1436FCC00
{
    Fn_1436FCC00 p00;                       // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};

// 0x00000001436FCC00
void sub_00000001436FCC00(void* pArg1, void* pArg2, void* pArg3, void* pArg4, Object_1436FCC00* pArg5)
{
    Object_1436FCC00* pLocal1 = pArg5;
    pLocal1->n10 = 1;
    pLocal1->p00(pArg2, pArg3, pArg4, pLocal1->p08);
}
