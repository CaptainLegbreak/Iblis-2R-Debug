// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144915820;
struct Object_144915820
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void sub_00000001448C6670(void*, void*, void*);   // 0x00000001448C6670

// 0x0000000144915820
void sub_0000000144915820(Object_144915820* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p00;
    sub_00000001448C6670(pLocal1, pArg2, &pArg1->n08);
}
