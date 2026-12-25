// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444E5280;
struct Object_1444E5280
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};


// 0x00000001444E5280
int sub_00000001444E5280(Object_1444E5280* pArg1)
{
    int nLocal1 = 0;
    if (pArg1->n08 > pArg1->n0C << 1)
    {
        nLocal1 = 3;
    }
    else
    {
        if (pArg1->n08 > pArg1->n0C)
        {
            nLocal1 = 2;
        }
        else
        {
            if (pArg1->n08 > pArg1->n0C * 9 >> 4)
            {
                nLocal1 = 1;
            }
            else
            {
                nLocal1 = 0;
            }
        }
    }
    return nLocal1;
}
