// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416C4300;
struct Object_1416C4300
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};

void* sub_00000001404443E0(void*, void*);   // 0x00000001404443E0
void sub_0000000140446210(void*);   // 0x0000000140446210

// 0x00000001416C4300
void* sub_00000001416C4300(Object_1416C4300* pArg1, int nArg2, int nArg3, void* pArg4)
{
    pArg1->n00 = nArg2;
    pArg1->n04 = nArg3;
    void* pLocal1 = &pArg1->n08;
    sub_00000001404443E0(pLocal1, pArg4);
    sub_0000000140446210(pArg4);
    return pArg1;
}
