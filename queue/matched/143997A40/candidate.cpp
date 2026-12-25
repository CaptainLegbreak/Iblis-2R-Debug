// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143997A40;
struct Object_143997A40
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    int n20;                                // 0x20
    int n24;                                // 0x24
};

extern char g_00000001483A4518[];   // 0x00000001483A4518
void* sub_00000001439286D0(void*, void*);   // 0x00000001439286D0
// iblis: differs its result is used here

// 0x0000000143997A40
void* sub_0000000143997A40(Object_143997A40* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, int nArg6)
{
    sub_00000001439286D0(pArg1, pArg2);
    pArg1->p00 = g_00000001483A4518;
    pArg1->p10 = pArg3;
    pArg1->p18 = pArg4;
    pArg1->n20 = nArg5;
    pArg1->n24 = nArg6;
    return pArg1;
}
