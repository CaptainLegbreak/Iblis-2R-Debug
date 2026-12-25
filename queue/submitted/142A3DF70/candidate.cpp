// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A3DF70;
struct Object_142A3DF70_1;
struct Object_142A3DF70_2;
struct Object_142A3DF70_3;
struct Object_142A3DF70
{
    void* p00;                          // 0x00
};
struct Object_142A3DF70_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_142A3DF70_2
{
    int n00;                            // 0x00
};
struct Object_142A3DF70_3
{
    int n00;                            // 0x00
};


// 0x0000000142A3DF70
void sub_0000000142A3DF70(Object_142A3DF70_1* pArg1, Object_142A3DF70* pArg2, Object_142A3DF70_2* pArg3, Object_142A3DF70_3* pArg4)
{
    if (pArg2)
    {
        pArg2->p00 = pArg1->p08;
    }
    if (pArg3)
    {
        pArg3->n00 = pArg1->n14;
    }
    if (pArg4)
    {
        pArg4->n00 = pArg1->n10;
    }
}
