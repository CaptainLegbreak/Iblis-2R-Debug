// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C72DB0;
struct Object_140C72DB0_1;
struct Object_140C72DB0_2;
struct Object_140C72DB0_3;
struct Object_140C72DB0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_140C72DB0_1
{
    int n00;                            // 0x00
};
struct Object_140C72DB0_2
{
    int n00;                            // 0x00
};
struct Object_140C72DB0_3
{
    int n00;                            // 0x00
};


// 0x0000000140C72DB0
void* sub_0000000140C72DB0(Object_140C72DB0* pArg1, Object_140C72DB0_1* pArg2, Object_140C72DB0_2* pArg3, Object_140C72DB0_3* pArg4)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg3->n00;
    pArg1->n08 = pArg4->n00;
    return pArg1;
}
