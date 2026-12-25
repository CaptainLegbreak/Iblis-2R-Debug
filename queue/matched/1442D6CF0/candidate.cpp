// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442D6CF0;
struct Object_1442D6CF0_1;
struct Object_1442D6CF0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
};
struct Object_1442D6CF0
{
    char _unk0x00[0x1F80];
    Object_1442D6CF0_1* p1F80;              // 0x1F80
};

// 0x00000001442D6CF0
void sub_00000001442D6CF0(Object_1442D6CF0* pArg1, int nArg2, int* pArg3)
{
    pArg1->p1F80->n00 = (unsigned char)nArg2;
    pArg1->p1F80->n04 = *pArg3;
}
