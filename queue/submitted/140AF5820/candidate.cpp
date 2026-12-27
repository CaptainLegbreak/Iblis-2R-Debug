// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_14057F5D0;
struct Object_140AF51E0;
struct Object_140AF51E0_1;
struct Object_140AF51E0_2;
struct Object_140AF51E0_3;
struct Object_140AFCF70;
struct Object_140AFFEC0;
struct Record_1400C5F30;
struct UNIT;
struct D2MissilesTxt;
struct Object_140AF5820_1;
struct D2MissilesTxt
{
    char _unk0x00[0xC0];
    unsigned char nVelocity;            // 0xC0
    unsigned char nVelocityPerLevel;    // 0xC1
    char _unk0xC2[0x9B];
    unsigned char n15D;                 // 0x15D
};
struct Object_140AF5820_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    char _unk0x2C[0x10];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x18];
    int n5C;                            // 0x5C
    char _unk0x60[0x8];
    int n68;                            // 0x68
    char _unk0x6C[0x34];
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_00000001403A66D0(int);   // 0x00000001403A66D0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void sub_00000001409E85E0(D2DynamicPathStrc*, int, void*, int);   // 0x00000001409E85E0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E86B0(D2DynamicPathStrc*);   // 0x00000001409E86B0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140A65920(D2DynamicPathStrc*);   // 0x0000000140A65920
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60
void sub_0000000140AF51E0(void*, Object_140AF51E0*, Object_140AF51E0_1*, Object_140AF51E0_2*, Object_140AF51E0_3*);   // 0x0000000140AF51E0
int sub_0000000140AF8B90(unsigned char, void*, void*, int, int, int);   // 0x0000000140AF8B90
// iblis: differs the caller passes 6 arguments
void sub_0000000140AFFEC0(Object_140AFFEC0*, Object_140AFCF70*);   // 0x0000000140AFFEC0

// 0x0000000140AF5820
bool sub_0000000140AF5820(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, void* pArg6)
{
    D2MissilesTxt* pLocal1 = (D2MissilesTxt*)sub_00000001403A81B0(nArg1, UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0x8EB));
    if (!pLocal1)
    {
        return false;
    }
    void* pLocal2 = sub_00000001409F41F0((UNIT*)pArg2);
    if (!pLocal2)
    {
        return false;
    }
    int nLocal3 = 0;
    int nLocal4 = 0;
    unsigned int nLocal5 = 0;
    int nLocal6 = 0;
    sub_0000000140AF51E0(pArg2, (Object_140AF51E0*)(&nLocal3), (Object_140AF51E0_1*)(&nLocal4), (Object_140AF51E0_2*)(&nLocal5), (Object_140AF51E0_3*)(&nLocal6));
    if (!nLocal4)
    {
        return false;
    }
    int nLocal7 = sub_0000000140AF0A60((UNIT*)pArg2);
    if (nLocal5 > 0)
    {
        int nLocal8 = sub_00000001409E86B0((D2DynamicPathStrc*)pLocal2);
        if (nLocal7 >= sub_00000001403A66D0(nLocal5) && nLocal8 <= 256)
        {
            int nLocal11 = pLocal1->nVelocity + pLocal1->nVelocityPerLevel * sub_0000000140AF0030((UNIT*)pArg2) / 8 << 8;
            sub_00000001409E85E0((D2DynamicPathStrc*)pLocal2, nLocal11, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0x90A);
        }
    }
    int nLocal12 = pLocal1->n15D + nLocal5;
    unsigned char nLocal13 = nLocal7 >= nLocal12 && sub_0000000140A65920((D2DynamicPathStrc*)pLocal2) ? true : false;
    if (!nLocal13)
    {
        return false;
    }
    int nLocal14 = UnitGetGameX((UNIT*)pArg2);
    int nLocal15 = UnitGetGameY((UNIT*)pArg2);
    Object_140AF5820_1 tLocal16;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal16));
    sub_00000001403361E0(&tLocal16, (void*)152);
    tLocal16.n00 = 0x8001;
    tLocal16.p08 = pArg3;
    tLocal16.n24 = nLocal14;
    tLocal16.n28 = nLocal15;
    tLocal16.n3C = sub_0000000140AF0260((UNIT*)pArg2);
    tLocal16.n40 = sub_0000000140AF0030((UNIT*)pArg2);
    tLocal16.n68 = GetUnitCastId((UNIT*)pArg2);
    if (nArg4 >= 0)
    {
        tLocal16.n20 = nArg4;
        tLocal16.n5C = nLocal6;
        sub_0000000140AFFEC0((Object_140AFFEC0*)pArg6, (Object_140AFCF70*)(&tLocal16));
    }
    if (nArg5 >= 0)
    {
        void* pLocal17 = sub_00000001403A81B0(nArg1, nArg5);
        if (pLocal17)
        {
            int nLocal18 = sub_0000000140AF8B90(nArg1, pArg2, pArg3, nArg5, nLocal3, nLocal4);
            if (nLocal18 > 0)
            {
                tLocal16.n20 = nArg5;
                tLocal16.n5C = nLocal18;
                sub_0000000140AFFEC0((Object_140AFFEC0*)pArg6, (Object_140AFCF70*)(&tLocal16));
            }
        }
    }
    return true;
}
