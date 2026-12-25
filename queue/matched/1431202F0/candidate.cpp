// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431202F0;
struct Object_1431202F0_1;
struct Object_1431202F0_2;
struct Object_1431202F0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_1431202F0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_1431202F0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};

int sub_0000000143120000(unsigned char);   // 0x0000000143120000

// 0x00000001431202F0
void* sub_00000001431202F0(Object_1431202F0* pArg1, Object_1431202F0_1* pArg2, Object_1431202F0_2* pArg3)
{
    Object_1431202F0 tLocal1;
    tLocal1.n00 = sub_0000000143120000(pArg2->n00 >= pArg3->n00 ? true : false);
    tLocal1.n04 = sub_0000000143120000(pArg2->n04 >= pArg3->n04 ? true : false);
    tLocal1.n08 = sub_0000000143120000(pArg2->n08 >= pArg3->n08 ? true : false);
    *pArg1 = tLocal1;
    return pArg1;
}
