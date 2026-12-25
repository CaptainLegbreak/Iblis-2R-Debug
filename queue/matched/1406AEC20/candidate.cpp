// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406AEC20;
struct Object_1406AEC20
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    short n0C;                              // 0x0C
    short n0E;                              // 0x0E
};

int sub_00000001406B29C0();   // 0x00000001406B29C0

// 0x00000001406AEC20
void* sub_00000001406AEC20(Object_1406AEC20* pArg1)
{
    pArg1->n00 = -1;
    pArg1->n04 = 0;
    pArg1->n08 = sub_00000001406B29C0();
    pArg1->n0C = 0;
    pArg1->n0E = 0;
    return pArg1;
}
