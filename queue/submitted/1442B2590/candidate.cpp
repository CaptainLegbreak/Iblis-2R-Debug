// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442B2590;
struct Object_1442B2590
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};

void sub_00000001442B2570(void*, void*);   // 0x00000001442B2570

// 0x00000001442B2590
int sub_00000001442B2590(void* pArg1, Object_1442B2590* pArg2)
{
    if (pArg2->n00 != 0)
        sub_00000001442B2570(pArg1, pArg2->n04 != 0 ? &pArg2->n08 : nullptr);
    return pArg2->n00;
}
