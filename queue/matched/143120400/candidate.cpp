// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143120400;
struct Object_143120400_1;
struct Object_143120400_2;
struct Object_143120400_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_143120400_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_143120400
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};

int sub_0000000143120000(unsigned char);   // 0x0000000143120000

// 0x0000000143120400
void* sub_0000000143120400(Object_143120400* pArg1, Object_143120400_1* pArg2, Object_143120400_2* pArg3)
{
    Object_143120400 tLocal1;
    tLocal1.n00 = sub_0000000143120000(pArg2->n00 <= pArg3->n00 ? true : false);
    tLocal1.n04 = sub_0000000143120000(pArg2->n04 <= pArg3->n04 ? true : false);
    tLocal1.n08 = sub_0000000143120000(pArg2->n08 <= pArg3->n08 ? true : false);
    *pArg1 = tLocal1;
    return pArg1;
}
