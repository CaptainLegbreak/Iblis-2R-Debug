// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406F05D0;
struct Object_1406F05D0_1;
struct Object_1406F05D0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};
struct Object_1406F05D0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};

// 0x00000001406F05D0
void sub_00000001406F05D0(void* pArg1, Object_1406F05D0_1* pArg2, Object_1406F05D0* pArg3)
{
    pArg3->n00 = pArg2->n00;
    pArg3->n04 = pArg2->n04;
    pArg3->n08 = pArg2->n08;
    pArg3->n0C = pArg2->n0C;
    pArg3->n10 = pArg2->n10;
}
