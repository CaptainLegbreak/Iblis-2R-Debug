// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140EDD9D0;
struct Object_140EDD9D0_1;
struct D2AiCmdStrc;
struct Object_140EDD9D0_3;
struct Object_140EDD9D0_4;
struct UNIT;
struct Object_140EDD9D0_4
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct Object_140EDD9D0_3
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
struct Object_140EDD9D0_1
{
    char _unk0x00[0x1C4];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140EDD9D0
{
    Object_140EDD9D0_4* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EDD9D0_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_0000000140490FC0(void*, int, void*, int);   // 0x0000000140490FC0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140491100(void*, int);   // 0x0000000140491100
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
void sub_0000000140CC5110(void*, void*, void*);   // 0x0000000140CC5110
// iblis: differs this caller does not show the class behind the pointer
void* AIGENERAL_GetAiCommandFromParam(UNIT*, int, int);   // 0x0000000140CC5580
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
int sub_0000000140CC84A0(void*, void*, void*, unsigned char, int);   // 0x0000000140CC84A0
int sub_0000000140CC8DA0(D2GameStrc*, UNIT*, int, int);   // 0x0000000140CC8DA0
int sub_0000000140CC8E60(void*, UNIT*, UNIT*, unsigned char, int);   // 0x0000000140CC8E60
int sub_0000000140CC95C0(D2GameStrc*, UNIT*, int, int, unsigned char, int, unsigned short);   // 0x0000000140CC95C0
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void sub_0000000140CC9B00(UNIT*, int, int, unsigned char);   // 0x0000000140CC9B00
void* AIUTIL_SelectAiTargetWithCollisionCheck(void*, void*, void*, void*);   // 0x0000000140E8F3A0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
int sub_0000000140E901B0(UNIT*, int, int);   // 0x0000000140E901B0
int AIUTIL_IsGettingHit(void*);   // 0x0000000140E90660

// 0x0000000140EDD9D0
void sub_0000000140EDD9D0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EDD9D0* pArg3)
{
    UNIT* pLocal1 = pArg3->p10;
    int nLocal2 = pArg3->n20;
    int nLocal3 = pArg3->n24;
    Object_140EDD9D0_1* pLocal4 = pArg3->p28;
    unsigned char nLocal5 = pArg3->n38;
    D2AiCmdStrc* pLocal6 = (D2AiCmdStrc*)AIGENERAL_GetAiCommandFromParam(pArg2, 7, 0);
    if (!pLocal6)
    {
        Object_140EDD9D0_3 tLocal7;
        tLocal7.n10 = 7;
        tLocal7.n14 = UnitGetGameX(pArg2);
        tLocal7.n18 = UnitGetGameY(pArg2);
        sub_0000000140CC5110(pArg1, pArg2, &tLocal7);
        pLocal6 = (D2AiCmdStrc*)AIGENERAL_GetAiCommandFromParam(pArg2, 7, 0);
    }
    int nLocal8 = 0;
    Object_140EDD9D0_4* pLocal9 = pArg3->p00;
    if (pLocal6)
    {
        nLocal8 = sub_0000000140E901B0(pLocal1, pLocal6->nX, pLocal6->nY);
        if (nLocal2 > 45)
        {
            sub_0000000140CC9980(pArg1, pArg2, 5);
            return;
        }
        if (nLocal8 >= 50 || (unsigned int)sub_0000000140E901B0(pArg2, pLocal6->nX, pLocal6->nY) > 50)
        {
            pLocal9->n4C = 1;
            sub_0000000140CC9B00(pArg2, 7, 100, 0);
            if (sub_0000000140CC8DA0(pArg1, pArg2, pLocal6->nX, pLocal6->nY))
                return;
            EVENT_DeleteEvent(pArg1, pArg2, 2, 0);
        }
        if (pLocal9->n4C != 0 && (unsigned int)sub_0000000140E901B0(pArg2, pLocal6->nX, pLocal6->nY) > 5)
        {
            sub_0000000140CC9B00(pArg2, 7, 100, 0);
            if (sub_0000000140CC8DA0(pArg1, pArg2, pLocal6->nX, pLocal6->nY))
                return;
            EVENT_DeleteEvent(pArg1, pArg2, 2, 0);
        }
        pLocal9->n4C = 0;
    }
    if (nLocal2 > 20 && nLocal8 < 50)
    {
        nLocal2 >>= 1;
        if (nLocal2 < 12)
            nLocal2 = 12;
        sub_0000000140CC9B00(pArg2, 7, 100, 0);
        int nLocal10 = UnitGetGameY(pLocal1);
        int nLocal11 = UnitGetGameX(pLocal1);
        if (sub_0000000140CC95C0(pArg1, pArg2, nLocal11, nLocal10, (unsigned char)nLocal2, 1, 0))
            return;
        EVENT_DeleteEvent(pArg1, pArg2, 2, 0);
    }
    D2SeedStrc* pLocal12 = UNITS_GetSeed(pArg2);
    int nLocal13 = nLocal5 * 2 + 8;
    pLocal9->n44 += 3;
    if (pLocal4->an1C4[0] >= 0 && nLocal3 == 0 && pLocal9->n48 < nLocal13 && sub_0000000140491090(pLocal12, 100) < pLocal9->n44)
    {
        int nLocal14 = sub_0000000140491090(pLocal12, 15) + 5;
        int nLocal15;
        int nLocal16;
        if ((int)(long long)sub_0000000140490FC0(pLocal12, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp", 0x10F3))
        {
            nLocal15 = nLocal14;
            nLocal16 = sub_0000000140491100(pLocal12, nLocal14);
        }
        else
        {
            nLocal15 = sub_0000000140491100(pLocal12, nLocal14);
            nLocal16 = nLocal14;
        }
        if ((int)(long long)sub_0000000140490FC0(pLocal12, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp", 0x10FD))
            nLocal15 = -nLocal15;
        if ((int)(long long)sub_0000000140490FC0(pLocal12, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp", 0x10FF))
            nLocal16 = -nLocal16;
        int nLocal17 = UnitGetGameY(pLocal1) + nLocal16;
        int nLocal18 = UnitGetGameX(pLocal1) + nLocal15;
        int nLocal19 = pLocal4->an1C4[0];
        unsigned char nLocal20 = pLocal4->an1D4[0];
        sub_0000000140CC7D20(pArg1, pArg2, nLocal20, nLocal19, nullptr, nLocal18, nLocal17, 0);
        pLocal9->n44 = 0;
        ++pLocal9->n48;
        return;
    }
    if (nLocal2 > 5)
    {
        if (sub_0000000140491090(pLocal12, 100) < 5 && nLocal8 < 50)
        {
            sub_0000000140CC9B00(pArg2, 7, 100, 0);
            int nLocal21 = UnitGetGameY(pLocal1);
            int nLocal22 = UnitGetGameX(pLocal1);
            sub_0000000140CC95C0(pArg1, pArg2, nLocal22, nLocal21, 12, 1, 0);
            return;
        }
        int nLocal23;
        int nLocal24;
        UNIT* pLocal25 = (UNIT*)AIUTIL_SelectAiTargetWithCollisionCheck(pArg1, pArg2, &nLocal23, &nLocal24);
        if (pLocal25 && !AIUTIL_IsGettingHit(pArg2) && sub_0000000140491090(pLocal12, 100) < 80)
        {
            int nLocal26 = nLocal5 * 10 + 40;
            if (pLocal4->an1C4[1] >= 0 && sub_0000000140491090(pLocal12, 100) < nLocal26)
            {
                sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[1], pLocal4->an1C4[1], pLocal25, 0, 0, 0);
                return;
            }
            else
            {
                sub_0000000140CC9740(pArg1, pArg2, 4, pLocal25);
                return;
            }
        }
        else
        {
            sub_0000000140CC9B00(pArg2, 0, 50, 0);
            if (sub_0000000140CC84A0(pArg1, pArg2, pLocal1, 4, 1))
                return;
        }
    }
    if (sub_0000000140491090(pLocal12, 100) < 30 && nLocal2 < 12)
    {
        sub_0000000140CC9B00(pArg2, 7, 100, 0);
        if (sub_0000000140CC8E60(pArg1, pArg2, pLocal1, (unsigned char)(12 - nLocal2), 0))
            return;
        EVENT_DeleteEvent(pArg1, pArg2, 2, 0);
    }
    sub_0000000140CC9740(pArg1, pArg2, 4, pLocal1);
}
