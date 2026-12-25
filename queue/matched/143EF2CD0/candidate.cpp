// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EF2CD0;
struct Object_143EF2CD0
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
};

// 0x0000000143EF2CD0
void* sub_0000000143EF2CD0(Object_143EF2CD0* pArg1, unsigned char nArg2, int* pArg3)
{
    pArg1->n00 = *pArg3;
    pArg1->n04 = 0;
    return pArg1;
}
