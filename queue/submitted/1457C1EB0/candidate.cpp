// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457C1EB0;
struct Object_1457C1EB0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
};

extern char g_00000001494A2570[];   // 0x00000001494A2570

// 0x00000001457C1EB0
void* sub_00000001457C1EB0(Object_1457C1EB0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    pArg1->p00 = g_00000001494A2570;
    pArg1->p08 = pArg2;
    pArg1->p10 = pArg3;
    pArg1->p18 = pArg4;
    pArg1->p20 = pArg5;
    pArg1->n28 = 0;
    return pArg1;
}
