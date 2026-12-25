// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14449DE00;
struct Object_14449DE00
{
    char _unk0x00[0x1C0D0];
    int n1C0D0;                         // 0x1C0D0
    int n1C0D4;                         // 0x1C0D4
    char _unk0x1C0D8[0xD28];
    int n1CE00;                         // 0x1CE00
};


// 0x000000014449DE00
int sub_000000014449DE00(Object_14449DE00* pArg1, int nArg2)
{
    int nLocal1;
    if (pArg1->n1CE00 && pArg1->n1C0D0 && !pArg1->n1C0D4)
    {
        nLocal1 = 0;
    }
    else
    {
        if (nArg2 <= 6)
        {
            nLocal1 = 0;
        }
        else
        {
            if (nArg2 <= 16)
            {
                nLocal1 = 1;
            }
            else
            {
                nLocal1 = nArg2 / 8;
            }
        }
    }
    return nLocal1;
}
