// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct stbi__zbuf;
struct Object_143BA58C0;
struct Object_143BA58C0
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    unsigned int n14;                   // 0x14
};

void stbi__fill_bits(stbi__zbuf*);   // 0x0000000143BA5620
int sub_0000000143BA5790(void*, void*);   // 0x0000000143BA5790

// 0x0000000143BA58C0
int sub_0000000143BA58C0(Object_143BA58C0* pArg1, void* pArg2)
{
    if (pArg1->n10 < 16)
    {
        stbi__fill_bits((stbi__zbuf*)pArg1);
    }
    int nLocal1 = ((unsigned short*)pArg2)[pArg1->n14 & 511];
    if (nLocal1)
    {
        int nLocal2 = nLocal1 >> 9;
        pArg1->n14 = pArg1->n14 >> nLocal2;
        pArg1->n10 -= nLocal2;
        return nLocal1 & 511;
    }
    return sub_0000000143BA5790(pArg1, pArg2);
}
