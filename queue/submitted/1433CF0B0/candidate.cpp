// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1433CCF00;
struct Object_1433CCF00_1;
struct Object_1433D0880;
struct Object_1433CF0B0;
struct Object_1433CF0B0_1;
struct Object_1433CF0B0_2;
struct Object_1433CF0B0
{
    char _unk0x00[0x88];
    void* p88;                          // 0x88
    char _unk0x90[0x8];
    void* p98;                          // 0x98
    void* pA0;                          // 0xA0
    void* pA8;                          // 0xA8
    int nB0;                            // 0xB0
    char _unk0xB4[0xC];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x3];
    unsigned int nC4;                   // 0xC4
    unsigned int nC8;                   // 0xC8
    char _unk0xCC[0x4];
    void* pD0;                          // 0xD0
};
struct Object_1433CF0B0_1
{
    char _unk0x00[0x1B0];
    unsigned int n1B0;                  // 0x1B0
};
struct Object_1433CF0B0_2
{
    long long _unk0x00[3];
};

int sub_00000001432B1730(int);   // 0x00000001432B1730
int sub_00000001432B17A0(int, int);   // 0x00000001432B17A0
bool sub_00000001433CC050(void*, E8);   // 0x00000001433CC050
bool sub_00000001433CCF00(Object_1433CCF00_1*, Object_1433CCF00*, void*, int);   // 0x00000001433CCF00
bool sub_00000001433D0880(void*, Object_1433D0880*);   // 0x00000001433D0880
bool sub_00000001433D78D0(int);   // 0x00000001433D78D0
int sub_00000001433D79D0(int, int);   // 0x00000001433D79D0

// 0x00000001433CF0B0
unsigned char sub_00000001433CF0B0(Object_1433CF0B0_1* pArg1, Object_1433CF0B0* pArg2, int nArg3, void* pArg4, void* pArg5, int nArg6)
{
    unsigned char nLocal1 = 1;
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CCF00((Object_1433CCF00_1*)pArg1, (Object_1433CCF00*)pArg2, pArg5, nArg6));
    int nLocal2 = ((int*)pArg4)[0];
    if (pArg2->pA8)
    {
        nLocal1 &= !sub_00000001433D78D0(sub_00000001433D79D0(nLocal2, 1));
    }
    if (pArg2->pA0)
    {
        nLocal1 &= !sub_00000001433D78D0(sub_00000001433D79D0(nLocal2, 2));
    }
    if (pArg2->p98)
    {
        int nLocal3 = ((int*)pArg4)[2];
        if (pArg2->pA8)
        {
            nLocal1 &= !sub_00000001433D78D0(sub_00000001433D79D0(nLocal3, 1));
        }
    }
    nLocal1 &= pArg2->p88 != 0;
    nLocal1 &= !pArg2->p98 || pArg1->n1B0 >> 18 & 1;
    nLocal1 &= !pArg2->pA0 || pArg1->n1B0 >> 18 & 1;
    nLocal1 &= (pArg2->p98 != 0) == (pArg2->pA0 != 0);
    nLocal1 &= !pArg2->pA8 || pArg1->n1B0 >> 17 & 1;
    nLocal1 &= !pArg2->nB0 || sub_00000001432B1730(sub_00000001432B17A0(nArg3, 1));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CC050(pArg1, (E8)pArg2->nC0));
    nLocal1 &= !pArg2->nC4 || pArg2->p98;
    nLocal1 &= pArg2->nC4 <= 32;
    nLocal1 &= !pArg2->nC8 || sub_00000001432B1730(sub_00000001432B17A0(nArg3, 2));
    unsigned int nLocal4 = 0;
    for (; nLocal4 < pArg2->nC8; ++nLocal4)
    {
        nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D0880(pArg1, (Object_1433D0880*)((Object_1433CF0B0_2*)pArg2->pD0 + nLocal4)));
    }
    return (unsigned char)nLocal1;
}
