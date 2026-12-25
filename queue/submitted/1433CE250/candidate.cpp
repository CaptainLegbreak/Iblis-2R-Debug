// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433CC840;
struct Object_1433CE250;
struct Object_1433CE250_1;
struct Object_1433CE250
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_1433CE250_1
{
    long long _unk0x00[2];
};

unsigned char sub_00000001433CC840(void*, Object_1433CC840*, unsigned char);   // 0x00000001433CC840

// 0x00000001433CE250
unsigned char sub_00000001433CE250(void* pArg1, Object_1433CE250* pArg2, unsigned char nArg3)
{
    unsigned char nLocal1 = 1;
    nLocal1 &= pArg2->n00 <= 8;
    unsigned int nLocal2 = 0;
    for (; nLocal2 < pArg2->n00; ++nLocal2)
    {
        nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CC840(pArg1, (Object_1433CC840*)((Object_1433CE250_1*)pArg2->p08 + nLocal2), nArg3));
    }
    return (unsigned char)nLocal1;
}
