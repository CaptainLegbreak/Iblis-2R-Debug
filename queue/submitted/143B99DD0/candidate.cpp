// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_143B99DD0)(void*);
struct Object_143B99DD0;
struct Object_143B99DD0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    Fn_143B99DD0 p20;                       // 0x20
    void* p28;                              // 0x28
    int n30;                                // 0x30
    char _unk0x34[0x84];
    void* pB8;                              // 0xB8
    void* pC0;                              // 0xC0
};

// 0x0000000143B99DD0
int sub_0000000143B99DD0(Object_143B99DD0* pArg1)
{
    if (pArg1->p10)
    {
        if (!pArg1->p20(pArg1->p28))
            return 0;
        if (pArg1->n30 == 0)
            return 1;
    }
    return pArg1->pB8 >= pArg1->pC0 ? 1 : 0;
}
