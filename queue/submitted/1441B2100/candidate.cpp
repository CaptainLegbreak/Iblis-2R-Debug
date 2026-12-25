// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441B2100;
struct Object_1441B2100
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char* p08;                     // 0x08
    unsigned char* p10;                     // 0x10
};

// 0x00000001441B2100
void sub_00000001441B2100(Object_1441B2100* pArg1)
{
    if (!pArg1->p10)
        return;
    pArg1->p10 = pArg1->p08;
    pArg1->p08[0] = 0;
    pArg1->n00 = 0;
    pArg1->n04 = 0;
}
