// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SeedStrc;
struct Object_1409D5AE0;
struct Object_140CC5260_1;
struct Object_140ECA980;
struct Object_140ECA980_1;
struct Object_140ECA980_2;
struct UNIT;
struct Object_140ECA980_2
{
    UNIT* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0x4];
    int n28;                                // 0x28
    char _unk0x2C[0x8];
    int n34;                                // 0x34
    char _unk0x38[0x38];
};
struct Object_140ECA980_1
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x4];
    short anA2[1];                          // 0xA2
    char _unk0xA4[0x4];
    short anA8[1];                          // 0xA8
    char _unk0xAA[0x11A];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140ECA980
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    Object_140ECA980_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140CC5260_1
{
    void* _unk0x00[2];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int _unk0x1C;
    void* _unk0x20[1];
};

int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
bool sub_00000001409F8CE0(void*);   // 0x00000001409F8CE0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CC5260(void*, void*, Object_140CC5260_1*);   // 0x0000000140CC5260
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
int sub_0000000140CC84A0(void*, void*, void*, unsigned char, int);   // 0x0000000140CC84A0
void D2GAME_AICORE_WalkToOwner(void*, void*, UNIT*, unsigned char, unsigned short);   // 0x0000000140CC8830
int sub_0000000140CC9800(D2GameStrc*, UNIT*, int, void*, int, int);   // 0x0000000140CC9800
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void* sub_0000000140E8E9D0(void*, void*, void*, void*, int);   // 0x0000000140E8E9D0
int sub_0000000140EB2420(void*, void*, int, void*, int, int);   // 0x0000000140EB2420
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140ECE290(D2GameStrc*, UNIT*, void*, void*, void*, int);   // 0x0000000140ECE290
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140ECF2D0(void*, void*, void*, void*);   // 0x0000000140ECF2D0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140ECA980
void sub_0000000140ECA980(D2GameStrc* pArg1, UNIT* pArg2, Object_140ECA980* pArg3)
{
    int nLocal1 = pArg3->n20;
    UNIT* pLocal2 = pArg3->p10;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    Object_140ECA980_1* pLocal4 = pArg3->p28;
    unsigned char nLocal5 = pArg3->n38;
    int nLocal6 = 0;
    if (pLocal4->an1C4[0] >= 0)
    {
        Object_1409D5AE0* pLocal7 = (Object_1409D5AE0*)sub_00000001409D4A50(pArg2, pLocal4->an1C4[0], -1);
        if (pLocal7)
            nLocal6 = SkillsGetLevel(pArg2, pLocal7, 1, 0);
    }
    if (nLocal6 <= 0)
        nLocal6 = 1;
    if (pLocal4->an1C4[0] >= 0 && nLocal1 < nLocal6 && !StatsGetState_1409D1C80(pArg2, 12))
    {
        Object_140CC5260_1 tLocal8;
        tLocal8.n10 = 1;
        tLocal8.n18 = UnitGetIdEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink2.cpp", 0x1A6B);
        tLocal8.n14 = UnitGetType(pLocal2);
        sub_0000000140CC5260(pArg1, pArg2, &tLocal8);
        sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[0], pLocal4->an1C4[0], pLocal2, 0, 0, 0);
        return;
    }
    if (StatsGetState_1409D1C80(pArg2, 12))
        SKILLS_GetPassiveState(pArg2, 12, 0);
    Object_140ECA980_2 tLocal9;
    tLocal9.p00 = nullptr;
    tLocal9.p08 = nullptr;
    tLocal9.n18 = 0x7FFFFFFF;
    tLocal9.n1C = 0x7FFFFFFF;
    tLocal9.n20 = pLocal4->anA8[(unsigned long long)(unsigned int)nLocal5] * pLocal4->anA8[(unsigned long long)(unsigned int)nLocal5];
    tLocal9.n28 = pLocal4->an96[(unsigned long long)(unsigned int)nLocal5];
    tLocal9.n34 = 0;
    if (sub_00000001409F8CE0(pArg2))
    {
        if (tLocal9.n28 == 0)
            tLocal9.n28 = 1;
        sub_0000000140ECE290((D2GameStrc*)pArg1, pArg2, pArg3, &tLocal9, (void*)sub_0000000140ECF2D0, 1);
    }
    else
        sub_0000000140E8E9D0(pArg1, pArg2, &tLocal9, (void*)sub_0000000140ECF2D0, 1);
    UNIT* pLocal10 = tLocal9.p00;
    if (pLocal10 && sub_0000000140491090(pLocal3, 100) < pLocal4->an90[(unsigned long long)(unsigned int)nLocal5] && sub_0000000140EB2420(pArg1, pArg2, pLocal4->an1C4[2], pLocal10, 0, 0))
    {
        Object_140CC5260_1 tLocal11;
        tLocal11.n10 = 10;
        tLocal11.n18 = UnitGetIdEx(pLocal10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink2.cpp", 0x1A9B);
        tLocal11.n14 = 1;
        sub_0000000140CC5260(pArg1, pArg2, &tLocal11);
        if (tLocal9.n18 > pLocal4->an9C[(unsigned long long)(unsigned int)nLocal5])
        {
            D2GAME_AICORE_WalkToOwner(pArg1, pArg2, pLocal10, 10, 0);
            return;
        }
        sub_0000000140CC9800(pArg1, pArg2, pLocal4->an1C4[2], pLocal10, 0, 0);
        return;
    }
    if (sub_0000000140491090(pLocal3, 100) < pLocal4->anA2[(unsigned long long)(unsigned int)nLocal5])
    {
        sub_0000000140CC84A0(pArg1, pArg2, pLocal2, 4, 0);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 10);
}
