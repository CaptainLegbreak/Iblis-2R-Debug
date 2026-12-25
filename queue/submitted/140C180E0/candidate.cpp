// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C180E0;
struct Object_140C180E0_1;
struct Object_140C180E0_2;
struct Object_140C180E0_3;
struct Object_140C180E0
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    int n24;                            // 0x24
    unsigned char n28;                  // 0x28
};
struct Object_140C180E0_1
{
    int n00;                            // 0x00
};
struct Object_140C180E0_2
{
    int n00;                            // 0x00
};
struct Object_140C180E0_3
{
    unsigned char n00;                  // 0x00
};


// 0x0000000140C180E0
void sub_0000000140C180E0(Object_140C180E0* pArg1, Object_140C180E0_1* pArg2, Object_140C180E0_2* pArg3, Object_140C180E0_3* pArg4)
{
    if (pArg1->n20)
    {
        pArg2->n00 = pArg1->n20;
    }
    if (pArg1->n24)
    {
        pArg3->n00 = pArg1->n24;
    }
    if (pArg1->n28)
    {
        pArg4->n00 = pArg1->n28;
    }
    pArg1->n20 = 0;
    pArg1->n24 = 0;
    pArg1->n28 = 0;
}
