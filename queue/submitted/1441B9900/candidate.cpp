// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441B9900;
struct Object_1441B9900
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
    int n20;                            // 0x20
};


// 0x00000001441B9900
int sub_00000001441B9900(Object_1441B9900* pArg1, int nArg2)
{
    if (nArg2 && pArg1->n20 + nArg2 > pArg1->n1C)
    {
        return -131;
    }
    pArg1->n20 += nArg2;
    return 0;
}
