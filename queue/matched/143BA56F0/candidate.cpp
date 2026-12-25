// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct stbi__zbuf;
struct Object_143BA56F0;
struct Object_143BA56F0
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    unsigned int n14;                   // 0x14
};

void stbi__fill_bits(stbi__zbuf*);   // 0x0000000143BA5620

// 0x0000000143BA56F0
int sub_0000000143BA56F0(Object_143BA56F0* pArg1, int nArg2)
{
    if (pArg1->n10 < nArg2)
    {
        stbi__fill_bits((stbi__zbuf*)pArg1);
    }
    int nLocal1 = pArg1->n14 & (1 << nArg2) - 1;
    pArg1->n14 = pArg1->n14 >> nArg2;
    pArg1->n10 -= nArg2;
    return nLocal1;
}
