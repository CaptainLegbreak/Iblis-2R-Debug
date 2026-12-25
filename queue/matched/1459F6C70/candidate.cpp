// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1459F6C70;
struct Object_1459F6C70
{
    int n00;                            // 0x00
};


// 0x00000001459F6C70
int sub_00000001459F6C70(int nArg1, Object_1459F6C70* pArg2)
{
    if (!nArg1 || nArg1 & nArg1 - 1)
    {
        return 0;
    }
    int nLocal1 = 0;
    for (; nLocal1 < 28; ++nLocal1)
    {
        if (nArg1 == 1 << nLocal1)
        {
            pArg2->n00 = nLocal1;
            return 1;
        }
    }
    return 0;
}
