// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EE5CB0;
struct Object_142EE5CB0_1;
struct Object_142EE5CB0_1
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
};
struct Object_142EE5CB0
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
};

// 0x0000000142EE5CB0
void* sub_0000000142EE5CB0(Object_142EE5CB0* pArg1, Object_142EE5CB0_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    return pArg1;
}
