// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419ADD90;
struct Object_1419ADD90_1;
struct Object_1419ADD90_2;
struct Object_1419ADD90
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_1419ADD90_1
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_1419ADD90_2
{
    int n00;                            // 0x00
};

void* sub_0000000141265270(void*);   // 0x0000000141265270
void* sub_00000001419AC100(void*, void*, void*);   // 0x00000001419AC100

// 0x00000001419ADD90
void* sub_00000001419ADD90(Object_1419ADD90_1* pArg1, void* pArg2, Object_1419ADD90* pArg3)
{
    return sub_00000001419AC100(pArg1, pArg2, pArg3);
    for (; pArg1 != pArg2; pArg3 = (Object_1419ADD90*)(&pArg3->n04), pArg1 = (Object_1419ADD90_1*)(&pArg1->n04))
    {
        pArg3->n00 = ((Object_1419ADD90_2*)sub_0000000141265270(pArg1))->n00;
    }
    return pArg3;
}
