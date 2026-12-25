// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433D1FF0;
struct Object_1433D1FF0_1;
struct Object_1433D20C0;
struct Object_1433D20C0_1;
struct Object_1433D20C0_2;
struct Object_1433D20C0
{
    unsigned int n00;                   // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    unsigned int n08;                   // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
};
struct Object_1433D20C0_1
{
    char _unk0x00[0x180];
    unsigned int n180;                  // 0x180
};
struct Object_1433D20C0_2
{
    long long _unk0x00[4];
};

bool sub_00000001433CC450(void*, unsigned char);   // 0x00000001433CC450
unsigned char sub_00000001433D1FF0(Object_1433D1FF0_1*, Object_1433D1FF0*, int);   // 0x00000001433D1FF0

// 0x00000001433D20C0
unsigned char sub_00000001433D20C0(Object_1433D20C0_1* pArg1, Object_1433D20C0* pArg2, void* pArg3)
{
    unsigned char nLocal1 = 1;
    nLocal1 &= pArg2->n00 > 0;
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CC450(pArg1, pArg2->n04));
    nLocal1 &= pArg2->n08 > 0;
    nLocal1 &= pArg2->n08 < pArg1->n180;
    unsigned int nLocal2 = 0;
    for (; nLocal2 < pArg2->n08; ++nLocal2)
    {
        void* pLocal3 = (Object_1433D20C0_2*)pArg2->p10 + nLocal2;
        nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D1FF0((Object_1433D1FF0_1*)pArg1, (Object_1433D1FF0*)pLocal3, ((int*)pArg3)[nLocal2]));
    }
    return (unsigned char)nLocal1;
}
