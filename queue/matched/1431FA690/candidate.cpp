// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431FA690;
struct Object_1431FA690_1;
struct Object_1431FA690_2;
struct Object_1431FA690_3;
struct Object_1431FA690_4;
struct Object_1431FA690_5;
struct Object_1431FA690
{
    char _unk0x00[0xD0];
    void* pD0;                          // 0xD0
};
struct Object_1431FA690_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
};
struct Object_1431FA690_2
{
    void* _unk0x00[2];
};
struct Object_1431FA690_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1431FA690_4
{
    void* _unk0x00[1];
};
struct Object_1431FA690_5
{
    void* p00;                          // 0x00
};


// 0x00000001431FA690
void sub_00000001431FA690(Object_1431FA690* pArg1, Object_1431FA690_3* pArg2, Object_1431FA690_5* pArg3)
{
    if (!pArg1)
    {
        return;
    }
    Object_1431FA690_1* pLocal1 = (Object_1431FA690_1*)pArg1->pD0;
    pLocal1->n18 = 0;
    if (!pArg2)
    {
        pLocal1->n00 = 0x10000;
        pLocal1->n04 = 0;
        pLocal1->n08 = 0;
        pLocal1->n0C = 0x10000;
        pArg2 = (Object_1431FA690_3*)pLocal1;
    }
    else
    {
        *(Object_1431FA690_2*)pLocal1 = *(Object_1431FA690_2*)pArg2;
    }
    if (pArg2->n04 | pArg2->n08 || pArg2->n00 != 0x10000 || pArg2->n0C != 0x10000)
    {
        pLocal1->n18 |= 1;
    }
    if (!pArg3)
    {
        pLocal1->n10 = 0;
        pLocal1->n14 = 0;
        pArg3 = (Object_1431FA690_5*)(&pLocal1->n10);
    }
    else
    {
        *(Object_1431FA690_4*)&*(long long*)((char*)pLocal1 + 16) = *(Object_1431FA690_4*)&pArg3->p00;
    }
    if (*(int*)((char*)pArg3 + 0) | *(int*)((char*)pArg3 + 4))
    {
        pLocal1->n18 |= 2;
    }
}
