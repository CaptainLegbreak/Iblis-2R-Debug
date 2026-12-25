// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143828490;
struct Object_143828490_1;
struct Object_143828490_2;
struct Object_143828490_3;
struct Object_143828490_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143828490
{
    char _unk0x00[0x5C];
    unsigned int n5C;                   // 0x5C
    Object_143828490_2 a60[1];
};
struct Object_143828490_1
{
    int n00;                            // 0x00
};
struct Object_143828490_3
{
    int n00;                            // 0x00
};


// 0x0000000143828490
void sub_0000000143828490(void* pArg1, Object_143828490_1* pArg2, Object_143828490_3* pArg3)
{
    Object_143828490* pLocal1 = (Object_143828490*)pArg1;
    if (pLocal1->n5C <= 6)
    {
        return;
    }
    pArg2->n00 = pLocal1->a60[6].n00;
    pArg3->n00 = pLocal1->a60[6].n04;
}
