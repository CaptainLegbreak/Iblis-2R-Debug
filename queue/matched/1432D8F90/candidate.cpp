// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432D8F90;
struct Object_1432D8F90
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x2];
    int n04;                                // 0x04
};

// 0x00000001432D8F90
void* sub_00000001432D8F90(Object_1432D8F90* pArg1, unsigned char nArg2, unsigned char nArg3, int nArg4)
{
    pArg1->n00 = nArg2;
    pArg1->n01 = nArg3;
    pArg1->n04 = nArg4;
    return pArg1;
}
