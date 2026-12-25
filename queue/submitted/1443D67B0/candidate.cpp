// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443D67B0;
struct Object_1443D67B0
{
    char _unk0x00[0x1AF08];
    int n1AF08;                         // 0x1AF08
    int n1AF0C;                         // 0x1AF0C
};


// 0x00000001443D67B0
int sub_00000001443D67B0(Object_1443D67B0* pArg1, int nArg2, int nArg3)
{
    if (nArg2 <= 3)
    {
        pArg1->n1AF08 = nArg2;
    }
    else
    {
        return -1;
    }
    if (nArg3 <= 3)
    {
        pArg1->n1AF0C = nArg3;
    }
    else
    {
        return -1;
    }
    return 0;
}
