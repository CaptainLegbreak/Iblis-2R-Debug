// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143828420;
struct Object_143828420_1;
struct Object_143828420_2;
struct Object_143828420_3;
struct Object_143828420_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143828420
{
    char _unk0x00[0x6C];
    unsigned int n6C;                   // 0x6C
    Object_143828420_2 a70[1];
};
struct Object_143828420_1
{
    int n00;                            // 0x00
};
struct Object_143828420_3
{
    int n00;                            // 0x00
};


// 0x0000000143828420
void sub_0000000143828420(void* pArg1, Object_143828420_1* pArg2, Object_143828420_3* pArg3)
{
    Object_143828420* pLocal1 = (Object_143828420*)pArg1;
    if (pLocal1->n6C <= 6)
    {
        return;
    }
    pArg2->n00 = pLocal1->a70[6].n00;
    pArg3->n00 = pLocal1->a70[6].n04;
}
