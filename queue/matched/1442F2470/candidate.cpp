// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442F2470;
struct Object_1442F2470_1;
struct Object_1442F2470
{
    unsigned short n00;                 // 0x00
};
struct Object_1442F2470_1
{
    short n00;                          // 0x00
};


// 0x00000001442F2470
void sub_00000001442F2470(int nArg1, Object_1442F2470* pArg2, Object_1442F2470_1* pArg3, short nArg4)
{
    if (nArg1)
    {
        unsigned int nLocal1 = nArg4;
        int nLocal2 = 0;
        for (; nLocal1 > 1; ++nLocal2)
        {
            nLocal1 = nLocal1 >> 1;
        }
        int nLocal3 = (1 << nLocal2 + 16) / nArg4 + 1;
        pArg2->n00 = (unsigned short)(nLocal3 - 0x10000);
        pArg3->n00 = (short)(*(unsigned short*)((char*)&nLocal2 + 0));
        pArg3->n00 = (short)(1 << 16 - pArg3->n00);
        return;
    }
    pArg2->n00 = (unsigned short)(0x10000 / nArg4);
    pArg3->n00 = 0;
    pArg3->n00 = (short)(1 << 16 - pArg3->n00);
}
