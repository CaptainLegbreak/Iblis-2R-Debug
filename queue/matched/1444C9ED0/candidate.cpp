// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444C9ED0;
struct Object_1444C9ED0_1;
struct Object_1444C9ED0_2;
struct Object_1444C9ED0
{
    char _unk0x00[0x2D404];
    int n2D404;                         // 0x2D404
    char _unk0x2D408[0x84A20];
    unsigned char nB1E28;               // 0xB1E28
    char _unk0xB1E29[0x5A7];
    void* pB23D0;                       // 0xB23D0
};
struct Object_1444C9ED0_1
{
    int n00;                            // 0x00
};
struct Object_1444C9ED0_2
{
    char _unk0x00[0x6C];
    int n6C;                            // 0x6C
};


// 0x00000001444C9ED0
void sub_00000001444C9ED0(Object_1444C9ED0* pArg1)
{
    Object_1444C9ED0_2* pLocal1 = (Object_1444C9ED0_2*)(&pArg1->nB1E28);
    Object_1444C9ED0_1* pLocal2 = (Object_1444C9ED0_1*)pArg1->pB23D0;
    if (pLocal2->n00 > 0)
    {
        pLocal1->n6C = 100 / pLocal2->n00 << 2 < 40 ? 100 / pLocal2->n00 << 2 : 40;
    }
    else
    {
        pLocal1->n6C = 40;
    }
    if (!pArg1->n2D404)
    {
        pLocal1->n6C = 20;
    }
}
