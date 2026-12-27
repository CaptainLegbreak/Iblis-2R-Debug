// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AiParamStrc;
struct D2DynamicPathStrc;
struct D2GameStrc;
struct D2PlayerDataStrc;
struct D2SeedStrc;
struct ROOM;
struct UNIT;
struct Object_140ED56E0_1;
struct Object_140ED56E0_2;
struct Object_140ED56E0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct D2PlayerDataStrc
{
    char _unk0x00[0x110];
    unsigned char nPosHistoryIndex;     // 0x110
    char _unk0x111[0xF];
    Object_140ED56E0_1 a120[1];
};
struct Object_140ED56E0_2
{
    void* p00;                          // 0x00
    void* _unk0x08[1];
    int n10;                            // 0x10
    int _unk0x14;
};

extern char g_0000000145D791A8[];   // 0x0000000145D791A8
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
int sub_000000014090D6E0(ROOM*, int, int);   // 0x000000014090D6E0
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
bool sub_00000001409FBDE0(UNIT*, int, int);   // 0x00000001409FBDE0
// iblis: differs the caller takes one byte
bool sub_0000000140ADBB00(unsigned char);   // 0x0000000140ADBB00
void sub_0000000140ADBB40(unsigned char, int*, int*);   // 0x0000000140ADBB40
void MONSTERMODE_SetVelocityParams(void*, int, int, unsigned char);   // 0x0000000140C17420
D2AiParamStrc* MONSTER_GetAiParam(UNIT*);   // 0x0000000140C1DED0
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
int sub_0000000140CC83E0(D2GameStrc*, UNIT*, int, int);   // 0x0000000140CC83E0
int sub_0000000140CC8440(D2GameStrc*, UNIT*, int, int);   // 0x0000000140CC8440
int sub_0000000140CC86D0(D2GameStrc*, UNIT*, void*, unsigned char);   // 0x0000000140CC86D0
int sub_0000000140CC8830(void*, void*, UNIT*, unsigned char, unsigned short);   // 0x0000000140CC8830
// iblis: differs the result is used here
int sub_0000000140CC88D0(void*, UNIT*, UNIT*, unsigned char, int);   // 0x0000000140CC88D0
int sub_0000000140CC8DA0(D2GameStrc*, UNIT*, int, int);   // 0x0000000140CC8DA0
int sub_0000000140CC8E00(D2GameStrc*, UNIT*, int, int);   // 0x0000000140CC8E00
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void sub_0000000140CC9B00(UNIT*, int, int, unsigned char);   // 0x0000000140CC9B00
void sub_0000000140D77FF0(D2GameStrc*, void*, void*, void*, unsigned char);   // 0x0000000140D77FF0
// iblis: differs the types here are placeholders, and the code is the same
int AIUTIL_TeleportToUnit(void*, void*, void*);   // 0x0000000140E8EEB0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E8F190(UNIT*, int*, int*);   // 0x0000000140E8F190
int sub_0000000140E8FF90(UNIT*, UNIT*);   // 0x0000000140E8FF90
int sub_0000000140E900A0(UNIT*, int, int);   // 0x0000000140E900A0
void sub_0000000140EDF970(void*, void*, void*, void*);   // 0x0000000140EDF970

// 0x0000000140ED56E0
int sub_0000000140ED56E0(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, unsigned char nArg7)
{
    void* pLocal1 = UNITS_GetSeed((UNIT*)pArg3);
    void* pLocal2 = sub_00000001409F41F0((UNIT*)pArg2);
    int nLocal3 = UnitGetMode((UNIT const*)pArg2);
    D2PlayerDataStrc* pLocal4 = (D2PlayerDataStrc*)UnitGetPlayerInfo((UNIT*)pArg2);
    int nLocal6;
    int nLocal5;
    sub_0000000140E8F190((UNIT*)pArg2, &nLocal5, &nLocal6);
    int nLocal7 = UnitGetGameX((UNIT*)pArg3);
    int nLocal8 = UnitGetGameY((UNIT*)pArg3);
    int nLocal9 = UnitGetGameX((UNIT*)pArg2);
    int nLocal10 = UnitGetGameY((UNIT*)pArg2);
    switch (nArg4)
    {
    case 0:
    {
        int nLocal11 = nLocal5;
        int nLocal12 = nLocal6;
        unsigned char nLocal13 = (unsigned char)sub_00000001409FBDE0((UNIT*)pArg2, nLocal11, nLocal12);
        nLocal13 = (unsigned char)sub_0000000140ADBB00(nLocal13);
        int nLocal14 = UnitGetGameY((UNIT*)pArg2);
        int nLocal15 = UnitGetGameX((UNIT*)pArg2);
        void* pLocal16 = UnitGetRoom((UNIT*)pArg2);
        int nLocal17 = sub_000000014090D6E0((ROOM*)pLocal16, nLocal15, nLocal14);
        int nLocal18 = 0;
        for (; nLocal18 < 8; ++nLocal18)
        {
                int nLocal19;
                int nLocal20;
            sub_0000000140ADBB40(((unsigned char*)g_0000000145D791A8)[(unsigned int)nLocal13], &nLocal19, &nLocal20);
            nLocal11 = nLocal5 + nLocal19 * 8;
            nLocal12 = nLocal6 + nLocal20 * 8;
            int nLocal21 = sub_000000014090D6E0(UnitGetRoom((UNIT*)pArg2), nLocal11, nLocal12);
            if (nLocal21 == nLocal17)
            {
                sub_0000000140CC9B00((UNIT*)pArg3, 0, nArg6, 40);
                if (nArg5)
                {
                    if (sub_0000000140CC8E00((D2GameStrc*)pArg1, (UNIT*)pArg3, nLocal11, nLocal12))
                    {
                        return 1;
                    }
                    if (sub_0000000140CC8E00((D2GameStrc*)pArg1, (UNIT*)pArg3, (unsigned int)(nLocal11 + nLocal7) / 2, (unsigned int)(nLocal12 + nLocal8) / 2))
                    {
                        return 1;
                    }
                }
                else
                {
                    if (sub_0000000140CC8440((D2GameStrc*)pArg1, (UNIT*)pArg3, nLocal11, nLocal12))
                    {
                        return 1;
                    }
                    if (sub_0000000140CC8440((D2GameStrc*)pArg1, (UNIT*)pArg3, (unsigned int)(nLocal11 + nLocal7) / 2, (unsigned int)(nLocal12 + nLocal8) / 2))
                    {
                        return 1;
                    }
                }
            }
            nLocal13 = (unsigned char)(nLocal13 + 1 & 7);
        }
        EVENT_DeleteEvent((D2GameStrc*)pArg1, (UNIT*)pArg3, 2, 0);
        if (sub_0000000140CC86D0((D2GameStrc*)pArg1, (UNIT*)pArg3, pArg2, 4))
        {
            return 1;
        }
        if (nArg5 && sub_0000000140CC8E00((D2GameStrc*)pArg1, (UNIT*)pArg3, (nLocal9 + nLocal7) / 2, (nLocal10 + nLocal8) / 2))
        {
            return 1;
        }
        if (sub_0000000140CC8440((D2GameStrc*)pArg1, (UNIT*)pArg3, (nLocal9 + nLocal7) / 2, (nLocal10 + nLocal8) / 2))
        {
            return 1;
        }
        return sub_0000000140CC83E0((D2GameStrc*)pArg1, (UNIT*)pArg3, nLocal9, nLocal10);
        break;
    }
    case 1:
    {
        if (nLocal3 == 2)
        {
            sub_0000000140CC9B00((UNIT*)pArg3, 0, 0, 100);
            if (sub_0000000140CC8440((D2GameStrc*)pArg1, (UNIT*)pArg3, nLocal5, nLocal6))
            {
                return 1;
            }
            else
            {
                if (sub_0000000140CC8440((D2GameStrc*)pArg1, (UNIT*)pArg3, (nLocal5 + nLocal7) / 2, (nLocal6 + nLocal8) / 2))
                {
                    return 1;
                }
            }
        }
            int nLocal22;
        if (nArg6)
        {
            nLocal22 = nArg6;
        }
        else
        {
            nLocal22 = sub_0000000140491090((D2SeedStrc*)pLocal1, 40) + 40;
        }
        unsigned char nLocal23 = pLocal4->nPosHistoryIndex;
        void* pLocal24 = MONSTER_GetAiParam((UNIT*)pArg3);
        int nLocal25 = 0;
        int nLocal26 = 0;
        for (; nLocal26 < 20; ++nLocal26)
        {
            if (!nLocal23)
            {
                nLocal23 = 19;
            }
            else
            {
                --nLocal23;
            }
            int nLocal27 = pLocal4->a120[(unsigned int)nLocal23].n00;
            int nLocal28 = pLocal4->a120[(unsigned int)nLocal23].n04;
            if (!nLocal27 || !nLocal28)
            {
                continue;
            }
            if ((unsigned int)sub_0000000140E900A0((UNIT*)pArg3, nLocal27, nLocal28) > 5)
            {
                sub_0000000140CC9B00((UNIT*)pArg3, 0, nLocal22, 100);
                if (nArg5)
                {
                    if (sub_0000000140CC8DA0((D2GameStrc*)pArg1, (UNIT*)pArg3, nLocal27, nLocal28))
                    {
                        return 1;
                    }
                }
                else
                {
                    if (sub_0000000140CC8440((D2GameStrc*)pArg1, (UNIT*)pArg3, nLocal27, nLocal28))
                    {
                        return 1;
                    }
                }
                EVENT_DeleteEvent((D2GameStrc*)pArg1, (UNIT*)pArg3, 2, 0);
                sub_0000000140CC9B00((UNIT*)pArg3, 15, nLocal22, 100);
                if (nArg5)
                {
                    if (sub_0000000140CC8E00((D2GameStrc*)pArg1, (UNIT*)pArg3, nLocal27, nLocal28))
                    {
                        return 1;
                    }
                }
                else
                {
                    if (sub_0000000140CC8440((D2GameStrc*)pArg1, (UNIT*)pArg3, nLocal27, nLocal28))
                    {
                        return 1;
                    }
                }
                if (!nLocal25)
                {
                    nLocal25 = 1;
                    MONSTERMODE_SetVelocityParams(pLocal24, 1, nLocal22, 100);
                    if (nArg5)
                    {
                        if (sub_0000000140CC8E00((D2GameStrc*)pArg1, (UNIT*)pArg3, nLocal27, nLocal28))
                        {
                            return 1;
                        }
                    }
                    else
                    {
                        if (sub_0000000140CC8440((D2GameStrc*)pArg1, (UNIT*)pArg3, nLocal27, nLocal28))
                        {
                            return 1;
                        }
                    }
                }
            }
        }
        int nLocal29 = (unsigned int)sub_0000000140E8FF90((UNIT*)pArg3, (UNIT*)pArg2) >> 2;
        if (nLocal29 < 4)
        {
            nLocal29 = 4;
        }
        sub_0000000140CC9B00((UNIT*)pArg3, 0, 15, 0);
        if (sub_0000000140CC86D0((D2GameStrc*)pArg1, (UNIT*)pArg3, pArg2, *(unsigned char*)((char*)&nLocal29 + 0)))
        {
            return 1;
        }
        break;
    }
    case 2:
        if (sub_0000000140491090((D2SeedStrc*)pLocal1, 100) < 10)
        {
            if (sub_0000000140CC86D0((D2GameStrc*)pArg1, (UNIT*)pArg3, pArg2, (unsigned char)(sub_0000000140491090((D2SeedStrc*)pLocal1, 3) + 3)))
            {
                return 1;
            }
            EVENT_DeleteEvent((D2GameStrc*)pArg1, (UNIT*)pArg3, 2, 0);
            sub_0000000140CC9B00((UNIT*)pArg3, 0, 0, 40);
            if (sub_0000000140CC8440((D2GameStrc*)pArg1, (UNIT*)pArg3, nLocal5, nLocal6))
            {
                return 1;
            }
        }
        sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg3, 15);
        return 1;
    case 3:
        return AIUTIL_TeleportToUnit(pArg1, pArg2, pArg3);
        break;
    case 4:
        Object_140ED56E0_2 tLocal30;
        tLocal30.p00 = pArg3;
        tLocal30.n10 = 0;
        sub_0000000140D77FF0((D2GameStrc*)pArg1, pArg2, (void*)sub_0000000140EDF970, &tLocal30, 0);
        if (tLocal30.n10 >= 1)
        {
            EVENT_DeleteEvent((D2GameStrc*)pArg1, (UNIT*)pArg3, 2, 0);
            if (sub_0000000140CC88D0(pArg1, (UNIT*)pArg3, (UNIT*)pArg2, nArg7, 1))
            {
                return 1;
            }
            EVENT_DeleteEvent((D2GameStrc*)pArg1, (UNIT*)pArg3, 2, 0);
            if (sub_0000000140CC86D0((D2GameStrc*)pArg1, (UNIT*)pArg3, pArg2, nArg7))
            {
                return 1;
            }
        }
        sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg3, 15);
        return 1;
        break;
    case 5:
        sub_0000000140CC9B00((UNIT*)pArg3, 7, 0, 0);
        if (sub_0000000140CC8830(pArg1, pArg3, (UNIT*)pArg2, nArg7, 0))
        {
            return 1;
        }
        EVENT_DeleteEvent((D2GameStrc*)pArg1, (UNIT*)pArg3, 2, 0);
        if (sub_0000000140CC88D0(pArg1, (UNIT*)pArg3, (UNIT*)pArg2, nArg7, 1))
        {
            return 1;
        }
        sub_0000000140CC9B00((UNIT*)pArg3, 0, 0, 40);
        if (sub_0000000140CC8440((D2GameStrc*)pArg1, (UNIT*)pArg3, nLocal5, nLocal6))
        {
            return 1;
        }
    }
    return 0;
}
