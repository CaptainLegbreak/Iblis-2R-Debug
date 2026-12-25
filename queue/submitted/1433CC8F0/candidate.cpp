// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433CC690;
struct Object_1433CC730;
struct Object_1433CC8F0;
struct Object_1433CC8F0_1;
struct Object_1433CC8F0_2;
struct Object_1433CC8F0
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    void* p20;                          // 0x20
};
struct Object_1433CC8F0_1
{
    char _unk0x00[0x17C];
    unsigned int n17C;                  // 0x17C
    char _unk0x180[0x30];
    unsigned int n1B0;                  // 0x1B0
};
struct Object_1433CC8F0_2
{
    long long _unk0x00[6];
};

bool sub_00000001433CC290(void*, unsigned char);   // 0x00000001433CC290
unsigned char sub_00000001433CC690(void*, Object_1433CC690*, int, int);   // 0x00000001433CC690
unsigned char sub_00000001433CC730(void*, Object_1433CC730*, int, int, int);   // 0x00000001433CC730

// 0x00000001433CC8F0
unsigned char sub_00000001433CC8F0(Object_1433CC8F0_1* pArg1, Object_1433CC8F0* pArg2, void* pArg3, void* pArg4, int nArg5, int nArg6, int nArg7)
{
    unsigned char nLocal1 = 1;
    nLocal1 &= pArg2->n00 <= pArg1->n17C;
    unsigned int nLocal2 = 0;
    for (; nLocal2 < pArg2->n00; ++nLocal2)
    {
        nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CC690(pArg1, (Object_1433CC690*)((Object_1433CC8F0_2*)pArg2->p08 + nLocal2), ((int*)pArg3)[nLocal2], ((int*)pArg4)[nLocal2]));
    }
    if (pArg2->p10)
    {
        nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CC730(pArg1, (Object_1433CC730*)pArg2->p10, nArg5, nArg6, nArg7));
    }
    if (pArg2->p20)
    {
        nLocal1 = (unsigned char)(nLocal1 & (pArg1->n1B0 >> 21 & 1));
        nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CC290(pArg1, pArg2->n18));
    }
    return (unsigned char)nLocal1;
}
