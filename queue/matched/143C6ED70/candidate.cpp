// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143C6ED70;
struct Object_143C6ED70
{
    char _unk0x00[0x70A8];
    int n70A8;                          // 0x70A8
};


// 0x0000000143C6ED70
void sub_0000000143C6ED70(Object_143C6ED70* pArg1, int nArg2, unsigned char nArg3)
{
    if (nArg3)
    {
        pArg1->n70A8 |= nArg2;
        return;
    }
    pArg1->n70A8 &= ~nArg2;
}
