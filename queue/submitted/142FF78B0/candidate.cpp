// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142FF78B0;
struct Object_142FF78B0_1;
struct Object_142FF78B0
{
    char _unk0x00[0x118];
    unsigned char n118;                 // 0x118
    unsigned char n119;                 // 0x119
};
struct Object_142FF78B0_1
{
    Object_142FF78B0* p00;              // 0x00
};

int sub_0000000142CAAB10(int);   // 0x0000000142CAAB10

// 0x0000000142FF78B0
unsigned char sub_0000000142FF78B0(Object_142FF78B0_1* pArg1, int nArg2)
{
    unsigned char nLocal1 = pArg1->p00->n118;
    int nLocal2 = sub_0000000142CAAB10(nArg2);
    if (nLocal2 & sub_0000000142CAAB10(51))
    {
        nLocal1 = pArg1->p00->n119;
    }
    return (unsigned char)nLocal1;
}
