// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442C0570;
struct Object_1442C0570
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};

extern Object_1442C0570 g_0000000149CAA318;   // 0x0000000149CAA318

// 0x00000001442C0570
int sub_00000001442C0570(Object_1442C0570* pArg1)
{
    if (!pArg1 || !pArg1->p00 || !pArg1->p08 || !pArg1->p10 || !pArg1->p18 || !pArg1->p20 || !pArg1->p28)
        return 0;
    g_0000000149CAA318 = *pArg1;
    return 1;
}
