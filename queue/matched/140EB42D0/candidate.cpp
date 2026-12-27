// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2SeedStrc;
struct D2SkillsTxt;
struct Object_140CC5110_1;
struct D2AiFindStrc;
struct UNIT;
struct Object_140EB42D0;
struct Object_140EB42D0_1;
struct Object_140EB42D0_2;
struct Object_140EB42D0_5;
struct Object_140EB42D0
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    char _unk0x1C[0x14];
    unsigned char n30;                  // 0x30
    unsigned char n31;                  // 0x31
    unsigned char n32;                  // 0x32
    char _unk0x33[0x1];
    int n34;                            // 0x34
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    int n44;                            // 0x44
    char _unk0x48[0x58];
    unsigned char nA0;                  // 0xA0
    unsigned char nA1;                  // 0xA1
    unsigned char nA2;                  // 0xA2
    char _unk0xA3[0x1];
    int nA4;                            // 0xA4
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
    int nB0;                            // 0xB0
    int nB4;                            // 0xB4
    char _unk0xB8[0x58];
};
struct Object_140EB42D0_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x20];
    void* p28;                          // 0x28
};
struct Object_140EB42D0_2
{
    char _unk0x00[0x1C4];
    unsigned short a1C4[8];
    unsigned char a1D4[1];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2SkillsTxt
{
    char _unk0x00[0xA0];
    short nA0;                          // 0xA0
};
struct Object_140EB42D0_5
{
    char _unk0x00[0x1C4];
    unsigned short a1C4[8];
    unsigned char a1D4[1];
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_00000001409FDFC0(UNIT*, UNIT*, int);   // 0x00000001409FDFC0
void sub_0000000140CC5110(void*, void*, Object_140CC5110_1*);   // 0x0000000140CC5110
void* sub_0000000140CC5580(UNIT*, int, int);   // 0x0000000140CC5580
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
void sub_0000000140CC98F0(D2GameStrc*, void*, int);   // 0x0000000140CC98F0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140E8E9D0(void*, void*, void*, void*, int);   // 0x0000000140E8E9D0
int sub_0000000140E8FE30(void*, UNIT*, UNIT*, D2AiFindStrc*);   // 0x0000000140E8FE30
// iblis: differs the types here are placeholders, and the code is the same
void* AIBAAL_GetUberTarget(void*, void*, void*, void*, void*);   // 0x0000000140EB4F80
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140EB5410(UNIT*, void*);   // 0x0000000140EB5410
int sub_0000000140EB6B70(void*, void*, void*, void*, int, int, void*);   // 0x0000000140EB6B70
// iblis: differs the object is seen here through a placeholder type of this unit
void AIBAAL_MainSkillHandler(void*, void*, void*, void*, int, void*);   // 0x0000000140EB74B0
// iblis: differs the types here are placeholders, and the code is the same
void AIBAAL_SpawnUberBaalMinion(void*, void*);   // 0x0000000140EB7D30

// 0x0000000140EB42D0
void sub_0000000140EB42D0(D2GameStrc* pArg1, void* pArg2, Object_140EB42D0_1* pArg3)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    void* pLocal3 = AIBAAL_GetUberTarget(pArg1, pArg2, &nLocal1, &nLocal2, (void*)sub_0000000140EB5410);
    void* pLocal4 = UNITS_GetSeed((UNIT*)pArg2);
    int nLocal5 = 0;
    Object_140EB42D0 tLocal6;
    tLocal6.n30 = 0;
    tLocal6.n31 = 0;
    tLocal6.n32 = 0;
    tLocal6.n34 = 0;
    tLocal6.n38 = 0;
    tLocal6.n3C = 0;
    tLocal6.n40 = 0;
    tLocal6.n44 = 0x7FFFFFFF;
    if (pLocal3)
    {
        sub_0000000140E8E9D0(pArg1, pLocal3, &tLocal6.n30, (void*)sub_0000000140E8FE30, 1);
    }
    else
    {
        sub_0000000140E8E9D0(pArg1, pArg2, &tLocal6.n30, (void*)sub_0000000140E8FE30, 1);
    }
    if (!tLocal6.n30 && !tLocal6.n31)
    {
        if (pLocal3)
        {
            tLocal6.nA0 = 0;
            tLocal6.nA1 = 0;
            tLocal6.nA2 = 0;
            tLocal6.nA4 = 0;
            tLocal6.nA8 = 0;
            tLocal6.nAC = 0;
            tLocal6.nB0 = 0;
            tLocal6.nB4 = 0x7FFFFFFF;
            sub_0000000140E8E9D0(pArg1, pArg2, &tLocal6.nA0, (void*)sub_0000000140E8FE30, 1);
            nLocal5 = !tLocal6.nA0 && !tLocal6.nA1;
        }
        else
        {
            nLocal5 = 1;
        }
    }
    if (nLocal5 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 45 && tLocal6.n40 < 15)
    {
        AIBAAL_SpawnUberBaalMinion(pArg1, pArg2);
    }
    else
    {
        if (tLocal6.n40 < 7 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 30)
        {
            AIBAAL_SpawnUberBaalMinion(pArg1, pArg2);
        }
    }
    Object_140EB42D0_2* pLocal7 = (Object_140EB42D0_2*)pArg3->p28;
    if ((short)pLocal7->a1C4[7] >= 0)
    {
        D2SkillsTxt* pLocal8 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, (short)pLocal7->a1C4[7]);
        if (pLocal8 && pLocal8->nA0 >= 0 && !StatsGetState_1409D1C80((UNIT*)pArg2, pLocal8->nA0))
        {
            sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal7->a1D4[7], (short)pLocal7->a1C4[7], 0, 0, 0, 0);
            return;
        }
    }
    void* pLocal9 = sub_0000000140CC5580((UNIT*)pArg2, 7, 0);
    if (!pLocal9)
    {
        tLocal6.n10 = 7;
        tLocal6.n14 = UnitGetGameX((UNIT*)pArg2);
        tLocal6.n18 = UnitGetGameY((UNIT*)pArg2);
        sub_0000000140CC5110(pArg1, pArg2, (Object_140CC5110_1*)(&tLocal6));
        pLocal9 = sub_0000000140CC5580((UNIT*)pArg2, 7, 0);
    }
    void* pLocal10 = pArg3->p00;
    int nLocal11 = sub_0000000140EB6B70(pArg1, pArg2, pLocal10, pLocal3, nLocal1, nLocal2, pLocal9);
    if (pLocal3)
    {
        if (sub_00000001409FDFC0((UNIT*)pArg2, (UNIT*)pLocal3, 6))
        {
            Object_140EB42D0_5* pLocal12 = (Object_140EB42D0_5*)pArg3->p28;
            int nLocal13 = UnitGetGameY((UNIT*)pLocal3);
            int nLocal14 = UnitGetGameX((UNIT*)pLocal3);
            int nLocal15 = (short)pLocal12->a1C4[4];
            unsigned char nLocal16 = pLocal12->a1D4[4];
            sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg2, nLocal16, nLocal15, 0, nLocal14, nLocal13, 0);
            return;
        }
        else
        {
            AIBAAL_MainSkillHandler(pArg1, pArg2, pLocal10, pLocal3, nLocal11, pLocal9);
            sub_0000000140CC98F0((D2GameStrc*)pArg1, pArg2, 25);
        }
    }
}
