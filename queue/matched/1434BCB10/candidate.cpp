// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434BBDA0;
struct Object_1434BCB10;
struct Object_1434BCB10_1;
struct Object_1434BCB10_2;
struct Object_1434BCB10
{
    void* p00;                          // 0x00
};
struct Object_1434BCB10_1
{
    Object_1434BCB10_2* p00;            // 0x00
    Object_1434BCB10* p08;              // 0x08
    char _unk0x10[0x8];
    void* p18;                          // 0x18
};
struct Object_1434BCB10_2
{
    char _unk0x00[0x60];
    void* p60;                          // 0x60
};

int sub_00000001433FEE50(void*);   // 0x00000001433FEE50
int sub_00000001434BBDA0(Object_1434BBDA0*);   // 0x00000001434BBDA0

// 0x00000001434BCB10
int sub_00000001434BCB10(Object_1434BCB10_1* pArg1)
{
    int nLocal1 = 0;
    if (!pArg1->p08->p00)
    {
        return 0;
    }
    nLocal1 = 16;
    int nLocal2 = sub_00000001433FEE50(pArg1->p18);
    int nLocal3 = sub_00000001434BBDA0((Object_1434BBDA0*)pArg1->p00->p60);
    int nLocal4 = (int)((long long)(nLocal3 - 2) * 2 + 12);
    nLocal1 += nLocal2 * nLocal4;
    return nLocal1;
}
