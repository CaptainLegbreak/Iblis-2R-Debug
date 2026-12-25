// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434C73E0;
struct Object_1434C73E0
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};


// 0x00000001434C73E0
int sub_00000001434C73E0(Object_1434C73E0* pArg1, int nArg2)
{
    if ((pArg1->n10 & 0x7F000000) == 0x1000000)
    {
        if (nArg2 == 0x200D)
        {
            return 255;
        }
        else
        {
            if (nArg2 == 0x200C)
            {
                return 254;
            }
        }
        int nLocal1 = nArg2 - (pArg1->n10 & 0x1FFFFF);
        if (nLocal1 < 0 || nLocal1 > 253)
        {
            return -1;
        }
        return nLocal1;
    }
    return nArg2;
}
