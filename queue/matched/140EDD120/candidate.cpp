// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2AiParamStrc;
struct D2GameStrc;
struct D2SeedStrc;
struct Object_140EDD120;
struct Object_140EDD120_1;
struct D2AiCmdStrc;
struct Object_140EDD120_3;
struct Object_140EE1C90;
struct ROOM;
struct UNIT;
struct Object_140EDD120_3
{
    void* _unk0x00[2];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int _unk0x1C;
    void* _unk0x20[2];
};
struct D2AiCmdStrc
{
    char _unk0x00[0x14];
    int nX;                             // 0x14
    int nY;                             // 0x18
};
struct Object_140EDD120_1
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EDD120* p28;                  // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EDD120
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014090D6E0(void*, int, int);   // 0x000000014090D6E0
// iblis: differs the types here are placeholders, and the code is the same
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void MONSTERMODE_SetVelocityParams(D2AiParamStrc*, int, int, unsigned char);   // 0x0000000140C17420
// iblis: differs the types here are placeholders, and the code is the same
D2AiParamStrc* MONSTER_GetAiParam(UNIT*);   // 0x0000000140C1DED0
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
void sub_0000000140CC5110(void*, void*, void*);   // 0x0000000140CC5110
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140CC5580(UNIT*, int, int);   // 0x0000000140CC5580
int sub_0000000140CC8CD0(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140CC8CD0
int sub_0000000140CC8DA0(D2GameStrc*, UNIT*, int, int);   // 0x0000000140CC8DA0
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void sub_0000000140CC9B00(UNIT*, int, int, unsigned char);   // 0x0000000140CC9B00
int sub_0000000140E900A0(UNIT*, int, int);   // 0x0000000140E900A0
int sub_0000000140EE1C90(D2GameStrc*, UNIT*, Object_140EE1C90**);   // 0x0000000140EE1C90

// 0x0000000140EDD120
void sub_0000000140EDD120(D2GameStrc* pArg1, UNIT* pArg2, Object_140EDD120_1* pArg3)
{
    Object_140EDD120* pLocal1 = pArg3->p28;
    if (!pLocal1)
        return;
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    if (!pLocal2)
        return;
    UNIT* pLocal3 = pArg3->p10;
    int nLocal4 = pArg3->n20;
    int nLocal5 = pArg3->n24;
    unsigned char nLocal6 = pArg3->n38;
    D2SeedStrc* pLocal7 = UNITS_GetSeed(pArg2);
    D2AiCmdStrc* pLocal8 = (D2AiCmdStrc*)sub_0000000140CC5580(pArg2, 7, 0);
    if (!pLocal8)
    {
        Object_140EDD120_3 tLocal9;
        tLocal9.n10 = 7;
        tLocal9.n14 = UnitGetGameX(pArg2);
        tLocal9.n18 = UnitGetGameY(pArg2);
        sub_0000000140CC5110(pArg1, pArg2, &tLocal9);
        pLocal8 = (D2AiCmdStrc*)sub_0000000140CC5580(pArg2, 7, 0);
    }
    if (pLocal8->nX == 0 || pLocal8->nY == 0)
    {
        pLocal8->nX = UnitGetGameX(pArg2);
        pLocal8->nY = UnitGetGameY(pArg2);
    }
    int nLocal10 = sub_000000014090D6E0(pLocal2, pLocal8->nX, pLocal8->nY);
    int nLocal11 = UnitGetGameY(pArg2);
    int nLocal12 = UnitGetGameX(pArg2);
    if (nLocal10 != sub_000000014090D6E0(pLocal2, nLocal12, nLocal11))
    {
        MONSTERMODE_SetVelocityParams(MONSTER_GetAiParam(pArg2), 1, 0, 0);
        if (sub_0000000140CC8DA0(pArg1, pArg2, pLocal8->nX, pLocal8->nY))
            return;
        EVENT_DeleteEvent(pArg1, pArg2, 2, 0);
    }
    int nLocal13 = UnitGetGameY(pLocal3);
    int nLocal14 = UnitGetGameX(pLocal3);
    if (nLocal10 != sub_000000014090D6E0(pLocal2, nLocal14, nLocal13))
    {
        if (UnitGetGameX(pArg2) == pLocal8->nX && UnitGetGameY(pArg2) == pLocal8->nY)
        {
            if (nLocal4 < 25 && sub_0000000140EE1C90(pArg1, pArg2, (Object_140EE1C90**)pArg3))
                return;
            sub_0000000140CC9980(pArg1, pArg2, 10);
            return;
        }
        else
        {
            MONSTERMODE_SetVelocityParams(MONSTER_GetAiParam(pArg2), 1, 0, 0);
            if (sub_0000000140CC8DA0(pArg1, pArg2, pLocal8->nX, pLocal8->nY))
                return;
        }
        EVENT_DeleteEvent(pArg1, pArg2, 2, 0);
    }
    if ((unsigned int)sub_0000000140E900A0(pArg2, pLocal8->nX, pLocal8->nY) > 40)
    {
        MONSTERMODE_SetVelocityParams(MONSTER_GetAiParam(pArg2), 1, 0, 0);
        if (sub_0000000140CC8DA0(pArg1, pArg2, pLocal8->nX, pLocal8->nY))
            return;
        EVENT_DeleteEvent(pArg1, pArg2, 2, 0);
    }
    if (sub_0000000140EE1C90(pArg1, pArg2, (Object_140EE1C90**)pArg3))
        return;
    if (nLocal5 != 0)
    {
        if (sub_0000000140491090(pLocal7, 100) < pLocal1->an9C[(unsigned long long)(unsigned int)nLocal6] + 10)
        {
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, pLocal1->an96[(unsigned long long)(unsigned int)nLocal6]);
        return;
    }
    if (sub_0000000140491090(pLocal7, 100) < pLocal1->an90[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_0000000140CC9B00(pArg2, 0, 100, 0);
        sub_0000000140CC8CD0(pArg1, pArg2, pLocal3);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, pLocal1->an96[(unsigned long long)(unsigned int)nLocal6]);
}
