// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AiControlStrc;
struct D2GameStrc;
struct D2SeedStrc;
struct D2SkillsTxt;
struct D2StatListStrc;
struct D2StatListExStrc;
struct Object_140EF8B40;
struct Object_140EF8BF0_1;
struct UNIT;
struct Object_140EF21C0;
struct Object_140EF21C0_2;
struct Object_140EF21C0_3;
struct D2SuperUniquesTxt;
struct Object_140EF21C0_5;
struct Object_140EF21C0_6;
struct Object_140EF21C0
{
    Object_140EF21C0_5* p00;            // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    char _unk0x18[0x10];
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x69];
    int nFrame;                         // 0x170
};
struct Object_140EF21C0_2
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
    char _unk0x48[0x4];
    int n4C;                            // 0x4C
};
struct Object_140EF21C0_3
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    int n20;                            // 0x20
    char _unk0x24[0x10];
    int n34;                            // 0x34
    char _unk0x38[0x38];
};
struct D2SuperUniquesTxt
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_140EF21C0_5
{
    char _unk0x00[0x4C];
    int n4C;                            // 0x4C
};
struct Object_140EF21C0_6
{
    char _unk0x00[0x90];
    unsigned short a90[154];
    unsigned short a1C4[8];
    unsigned char a1D4[1];
};
struct D2SkillsTxt
{
    char _unk0x00[0xA0];
    short nA0;                          // 0xA0
    short nA2;                          // 0xA2
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
void sub_0000000140911120(UNIT*, D2StatListExStrc*, int);   // 0x0000000140911120
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
// iblis: differs the types here are placeholders, and the code is the same
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140A8D7B0(unsigned char, int, int);   // 0x0000000140A8D7B0
void* DATATBLS_GetSuperUniquesTxtRecord(unsigned char, int);   // 0x0000000140A8ECC0
// iblis: differs the types here are placeholders, and the code is the same
D2AiControlStrc* CMNACCESS_GetMonsterUnk30(UNIT*);   // 0x0000000140B95BA0
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
void sub_0000000140CC00A0(void*, void*, void*, int);   // 0x0000000140CC00A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void SUNITMSG_QueueMonsterPrecache(void*, unsigned short);   // 0x0000000140DEEF40
int sub_0000000140E03F50(D2GameStrc*, UNIT*, int, int);   // 0x0000000140E03F50
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E1DDF0(unsigned char, int);   // 0x0000000140E1DDF0
void* sub_0000000140E8E9D0(void*, void*, void*, void*, int);   // 0x0000000140E8E9D0
int sub_0000000140EF8B40(Object_140EF8B40**, int);   // 0x0000000140EF8B40
void AITHINK_BaalThroneSetAiParamFlag(void*, int, int);   // 0x0000000140EF8B70
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140EF8BF0(UNIT*, int, Object_140EF8BF0_1**);   // 0x0000000140EF8BF0

extern int g_0000000145D7A988[];   // 0x0000000145D7A988

// 0x0000000140EF21C0
void AITHINK_Fn134_BaalThrone(D2GameStrc* pArg1, void* pArg2, Object_140EF21C0* pArg3)
{
    Object_140EF21C0_2* pLocal1 = (Object_140EF21C0_2*)pArg3->p00;
    unsigned char nLocal2 = pArg3->n38;
    Object_140EF21C0_6* pLocal3 = (Object_140EF21C0_6*)pArg3->p28;
    if (!pLocal3)
    {
        sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 10);
        return;
    }
    if (pArg1->nFrame < pLocal1->n4C)
    {
        sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, pArg1->nFrame - pLocal1->n4C);
        return;
    }
    int nLocal4 = pLocal1->n44;
    Object_140EF21C0_3 tLocal5;
    tLocal5.p00 = 0;
    tLocal5.n20 = 64;
    tLocal5.n18 = tLocal5.n20;
    tLocal5.n34 = 0;
    sub_0000000140E8E9D0(pArg1, pArg2, &tLocal5, 0, 3);
    if (!tLocal5.n34)
    {
        if (!sub_0000000140EF8B40((Object_140EF8B40**)pArg3, 1))
        {
            if (nLocal4 >= 0 && nLocal4 < 5)
            {
                int nLocal6 = sub_0000000140E1DDF0(pArg1->gameVersion, g_0000000145D7A988[nLocal4]);
                D2SuperUniquesTxt* pLocal7 = (D2SuperUniquesTxt*)DATATBLS_GetSuperUniquesTxtRecord(pArg1->gameVersion, nLocal6);
                if (!pLocal7)
                {
                    return;
                }
                if (pLocal7->n08 < 0)
                {
                    return;
                }
                short nLocal8 = (short)(*(unsigned short*)((char*)pLocal7 + 8));
                SUNITMSG_QueueMonsterPrecache(pArg2, (unsigned short)nLocal8);
                switch ((int)nLocal8)
                {
                case 62:
                    SUNITMSG_QueueMonsterPrecache(pArg2, 23);
                    break;
                case 105:
                    SUNITMSG_QueueMonsterPrecache(pArg2, 381);
                }
            }
            sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg2, 10, 285, pArg2, 0, 0, 0);
            AITHINK_BaalThroneSetAiParamFlag(pArg3, 1, 1);
            pArg3->p00->n4C = pArg1->nFrame + 250;
            SUNIT_AttachSound((UNIT*)pArg2, 17, 0);
            return;
        }
        if (nLocal4 >= 5)
        {
            sub_0000000140E03F50((D2GameStrc*)pArg1, (UNIT*)pArg2, 559, 1);
            sub_0000000140CC00A0(pArg1, pArg2, CMNACCESS_GetMonsterUnk30((UNIT*)pArg2), 0);
            SKILLS_GetPassiveState(pArg2, 142, 1);
            int nLocal9 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0x1864);
            int nLocal10 = UnitGetType((UNIT*)pArg2);
            void* pLocal11 = sub_0000000140914660(0, 0, nLocal10, nLocal9);
            if (pLocal11)
            {
                sub_0000000140911120((UNIT*)pArg2, (D2StatListExStrc*)pLocal11, 1);
                sub_0000000140914A40((D2StatListStrc*)pLocal11, 142);
                StatListSetStat(pArg1->gameVersion, pLocal11, 355, 559, 0);
            }
            sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 5);
            return;
        }
        else
        {
            int nLocal12 = sub_0000000140E1DDF0(pArg1->gameVersion, g_0000000145D7A988[nLocal4]);
            unsigned char nLocal13 = pArg1->gameVersion;
            int nLocal14 = sub_0000000140A8D7B0(nLocal13, 2, nLocal12);
            sub_0000000140EF8BF0((UNIT*)pArg2, nLocal14, (Object_140EF8BF0_1**)pArg3);
            return;
        }
    }
    void* pLocal15 = pArg3->p10;
    do
    {
        if ((short)pLocal3->a1C4[0] <= 0 || !pLocal15)
        {
            break;
        }
        int nLocal16 = (short)pLocal3->a1C4[0];
        D2SkillsTxt* pLocal17 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal16);
        if (!pLocal17)
        {
            break;
        }
        if (pLocal17->nA0 >= 0 && pLocal17->nA0 < DataTablesGetNumStates(pArg1->gameVersion) && StatsGetState_1409D1C80((UNIT*)pArg2, pLocal17->nA0))
        {
            break;
        }
        if (pLocal17->nA2 >= 0 && pLocal17->nA2 < DataTablesGetNumStates(pArg1->gameVersion) && StatsGetState_1409D1C80((UNIT*)pLocal15, pLocal17->nA2))
        {
            break;
        }
        if (sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg2), 100) >= (short)pLocal3->a90[(unsigned int)nLocal2])
        {
            break;
        }
        sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal3->a1D4[0], (short)pLocal3->a1C4[0], pLocal15, 0, 0, 0);
        return;
    } while (false);
    sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 10);
}
