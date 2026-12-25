// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434A23D0;
struct Object_1434A23D0
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
    int n34;                            // 0x34
};


// 0x00000001434A23D0
int sub_00000001434A23D0(Object_1434A23D0* pArg1, int nArg2)
{
    if (nArg2 < pArg1->n34)
    {
    }
    else
    {
        nArg2 = nArg2 - pArg1->n34 + pArg1->n30;
    }
    return nArg2 | 0x60000000;
}
