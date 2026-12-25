// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2CoordStrc;
struct D2GameStrc;
struct D2MonsterRegionListStrc;
struct D2MonsterRegionStrc;
struct D2SeedStrc;
struct Game;
struct Object_14090D750;
struct Object_14090DF90;
struct Object_140BCA880;
struct Object_140BCA880_2;
struct Object_140D8D420_1;
struct ROOM;
struct UNIT;
struct Unit;
struct Object_140D8B680;
struct Object_140D8B680_1;
struct Object_140D8B680
{
    char _unk0x00[0x104];
    unsigned char n104;                 // 0x104
    char _unk0x105[0x1];
    unsigned char n106;                 // 0x106
    char _unk0x107[0x69];
    int n170;                           // 0x170
    char _unk0x174[0x64];
    unsigned char n1D8;                 // 0x1D8
};
struct Object_140D8B680_1
{
    char _unk0x00[0x3C];
    unsigned char a3C[1];
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern int gbPlaceMonsters;   // 0x00000001499C32B0
int DataTablesGetMonsterCount(unsigned char);   // 0x00000001403A8560
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
short sub_00000001403A8E10(unsigned char, int);   // 0x00000001403A8E10
void* sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
// iblis: differs the caller takes 8 bytes
int RoomGetLevelID(void*);   // 0x000000014090C630
int sub_000000014090C740(void*);   // 0x000000014090C740
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void sub_00000001409F5B70(void*, int);   // 0x00000001409F5B70
int sub_0000000140A8ED40(unsigned char);   // 0x0000000140A8ED40
int sub_0000000140ADD550(unsigned char, ROOM*, int);   // 0x0000000140ADD550
int sub_0000000140ADEB60(unsigned char, int, int);   // 0x0000000140ADEB60
int sub_0000000140ADECE0(unsigned char, short);   // 0x0000000140ADECE0
int sub_0000000140BCA880(Object_140BCA880*, Object_140BCA880_2*, Object_14090DF90*, void**, unsigned char, int);   // 0x0000000140BCA880
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void* sub_0000000140CA3EF0(void*, void*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3EF0
// iblis: differs the result is used here
UNIT* GAME_GenerateUniqueMonster(D2GameStrc*, ROOM*, int, int, int, unsigned short);   // 0x0000000140CA8180
UNIT* MONSTERUNIQUE_SpawnRandomUnique(D2GameStrc*, ROOM*, D2CoordStrc*, int, int, unsigned short, unsigned short, int, unsigned short);   // 0x0000000140CA8C80
void sub_0000000140CA9C10(void*, void*, int);   // 0x0000000140CA9C10
D2MonsterRegionStrc* sub_0000000140D89DA0(D2MonsterRegionListStrc*, int);   // 0x0000000140D89DA0
void* sub_0000000140D8D420(Object_140D8D420_1*, Object_14090D750*, int, int, int, unsigned short);   // 0x0000000140D8D420
void sub_0000000140D8D6A0(void*, UNIT*, void*, int, unsigned short);   // 0x0000000140D8D6A0
int sub_0000000140D8D830(unsigned char, int, int);   // 0x0000000140D8D830
void* sub_0000000140D8DA50(Game*, UNIT*, int, int, int, int, unsigned short);   // 0x0000000140D8DA50
int QuestIsActive(Game*, int);   // 0x0000000140D9B420

// 0x0000000140D8B680
void* sub_0000000140D8B680(Object_140D8B680* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, unsigned short nArg7)
{
    if (!gbPlaceMonsters)
    {
        return 0;
    }
    if (nArg3 < 0)
    {
        return 0;
    }
    int nLocal1 = 1;
    void* pLocal2 = 0;
    int nLocal3;
    if (nArg3 >= (nLocal3 = DataTablesGetMonsterCount(pArg1->n106)))
    {
        nArg3 -= nLocal3;
        int nLocal4;
        if (nArg3 >= (nLocal4 = sub_0000000140A8ED40(pArg1->n106)))
        {
            nArg3 -= nLocal4;
            nLocal1 = 0;
        }
        else
        {
            nLocal1 = 2;
        }
    }
    if (nLocal1 == 2)
    {
        pLocal2 = GAME_GenerateUniqueMonster((D2GameStrc*)pArg1, (ROOM*)pArg2, nArg4, nArg5, nArg3, nArg7);
        return pLocal2;
    }
    int nLocal5 = RoomGetLevelID(pArg2);
    if (nLocal1 == 1)
    {
        switch ((int)sub_00000001403A8E10(pArg1->n106, nArg3))
        {
        case 498:
            if (QuestIsActive((Game*)pArg1, 31) && RoomGetLevelID(pArg2) == 110)
            {
                nArg3 = sub_0000000140ADECE0(pArg1->n106, 499);
            }
            break;
        case 517:
            if (QuestIsActive((Game*)pArg1, 31) && RoomGetLevelID(pArg2) == 110)
            {
                nArg3 = sub_0000000140ADECE0(pArg1->n106, 518);
            }
        }
        if (pArg1->n104 > 0)
        {
            switch ((int)sub_00000001403A8E10(pArg1->n106, nArg3))
            {
            case 453:
            case 529:
                if (nLocal5 == 110)
                {
                    return 0;
                }
            }
        }
        pLocal2 = sub_0000000140D8DA50((Game*)pArg1, (UNIT*)pArg2, nArg3, nArg4, nArg5, nArg6, nArg7);
        return pLocal2;
    }
    switch (nArg3)
    {
    case 10:
    case 11:
    {
        if (nArg3 == 10)
        {
            nArg7 = (unsigned short)(nArg7 | 4);
        }
        int nLocal6 = 0;
        switch (nLocal5)
        {
        case 76:
        case 77:
        case 78:
        {
            nLocal6 = 1;
            break;
        }
        case 92:
        case 93:
        {
            nLocal6 = 2;
            break;
        }
        case 86:
        case 87:
        case 88:
        case 89:
        case 90:
        case 91:
        {
            nLocal6 = 0;
        }
        }
        int nLocal7 = sub_0000000140ADECE0(pArg1->n106, 261);
        unsigned char nLocal8 = pArg1->n106;
        nArg3 = sub_0000000140ADEB60(nLocal8, nLocal7, nLocal6);
        pLocal2 = sub_0000000140CA3EF0(pArg1, pArg2, nArg4, nArg5, nArg3, nArg6, -1, nArg7);
        break;
    }
    case 5:
    {
        nArg3 = sub_0000000140ADECE0(pArg1->n106, 267);
        pLocal2 = sub_0000000140CA3EF0(pArg1, pArg2, nArg4, nArg5, nArg3, nArg6, -1, nArg7);
        break;
    }
    case 2:
    {
        void* pLocal9 = sub_0000000140D89DA0((D2MonsterRegionListStrc*)(&pArg1->n1D8), sub_000000014090C740(pArg2));
            void* pLocal10;
        nArg3 = sub_0000000140BCA880((Object_140BCA880*)pArg1, (Object_140BCA880_2*)pLocal9, (Object_14090DF90*)pArg2, &pLocal10, 0, 1);
        if (!pLocal10)
        {
            return 0;
        }
        MONSTERUNIQUE_SpawnRandomUnique((D2GameStrc*)pArg1, (ROOM*)pArg2, 0, nArg3, 0, 0, 0, 1, nArg7);
        break;
    }
    case 3:
    {
        void* pLocal11 = sub_0000000140D89DA0((D2MonsterRegionListStrc*)(&pArg1->n1D8), sub_000000014090C740(pArg2));
            void* pLocal12;
        nArg3 = sub_0000000140BCA880((Object_140BCA880*)pArg1, (Object_140BCA880_2*)pLocal11, (Object_14090DF90*)pArg2, &pLocal12, 0, 1);
        if (!pLocal12)
        {
            return 0;
        }
        pLocal2 = sub_0000000140CA3EF0(pArg1, pArg2, nArg4, nArg5, nArg3, nArg6, -1, (unsigned short)(nArg7 | 256));
        if (pLocal2)
        {
            sub_0000000140CA9C10(pArg1, pLocal2, 16);
            sub_0000000140D8D6A0(pArg1, (UNIT*)pLocal2, 0, nArg3, nArg7);
        }
        break;
    }
    case 4:
    {
        nArg3 = sub_0000000140ADECE0(pArg1->n106, 266);
        pLocal2 = sub_0000000140CA3EF0(pArg1, pArg2, nArg4, nArg5, 266, nArg6, -1, nArg7);
        break;
    }
    case 8:
    {
        nArg3 = sub_0000000140ADECE0(pArg1->n106, 284);
        pLocal2 = sub_0000000140CA3EF0(pArg1, pArg2, nArg4, nArg5, 284, nArg6, -1, (unsigned short)(nArg7 | 8));
        break;
    }
    case 17:
    case 18:
    case 22:
    case 23:
    case 25:
    case 27:
    case 28:
    case 29:
    case 30:
    case 31:
    case 32:
    {
        int nLocal13 = nArg6;
        unsigned short nLocal14 = 0;
        switch (nArg3)
        {
        case 17:
        {
            nLocal14 = 19;
            break;
        }
        case 18:
        {
            nLocal14 = 58;
            break;
        }
        case 22:
        {
            nLocal14 = 141;
            break;
        }
        case 23:
        {
            nLocal14 = 278;
            break;
        }
        case 25:
            return 0;
        case 27:
            return 0;
        case 28:
            return 0;
        case 29:
        {
            nLocal14 = 453;
            nLocal13 = 12;
            break;
        }
        case 30:
        {
            nLocal14 = nLocal5 == 110 ? (unsigned short)529 : (unsigned short)492;
            nLocal13 = 12;
            break;
        }
        case 31:
        {
            nLocal14 = 522;
            nLocal13 = 12;
            break;
        }
        case 32:
        {
            nLocal14 = 438;
            nLocal13 = 12;
        }
        }
        int nLocal15 = sub_0000000140ADECE0(pArg1->n106, (short)nLocal14);
        unsigned char nLocal16 = pArg1->n106;
        nArg3 = sub_0000000140ADD550(nLocal16, (ROOM*)pArg2, nLocal15);
        nArg3 = sub_0000000140D8D830(pArg1->n106, nArg3, nLocal5);
        Object_140D8B680_1* pLocal17 = (Object_140D8B680_1*)sub_00000001403A85A0(pArg1->n106, nArg3);
        if (pLocal17->a3C[2] & ((int*)gdwBitMasks)[2])
        {
            nArg7 = (unsigned short)(nArg7 | 8);
        }
        pLocal2 = sub_0000000140CA3EF0(pArg1, pArg2, nArg4, nArg5, nArg3, nLocal13, -1, nArg7);
        if (!pLocal2)
        {
            pLocal2 = sub_0000000140CA3EF0(pArg1, pArg2, nArg4, nArg5, nArg3, nLocal13, 4, nArg7);
        }
        if (pLocal2 && sub_00000001403A8E10(pArg1->n106, nArg3) == 438)
        {
            int nLocal18 = pArg1->n170;
            unsigned int nLocal19 = nLocal18 + (int)(long long)sub_0000000140491090(UNITS_GetSeed((UNIT*)pLocal2), 50) + 250;
            EVENT_SetEvent((Game*)pArg1, (Unit*)pLocal2, 7, nLocal19, 34, 0, 0);
        }
        if (pLocal2 && nLocal13 == 12)
        {
            sub_00000001409F5B70(pLocal2, 1);
        }
        break;
    }
    case 24:
    case 26:
    {
        if (pArg1->n104 > 0)
        {
            return 0;
        }
        unsigned short nLocal20 = 0;
        switch (nArg3)
        {
        case 24:
        {
            nLocal20 = nLocal5 == 110 ? (unsigned short)529 : (unsigned short)492;
            break;
        }
        case 26:
        {
            nLocal20 = 453;
        }
        }
        int nLocal21 = sub_0000000140ADECE0(pArg1->n106, (short)nLocal20);
        unsigned char nLocal22 = pArg1->n106;
        int nLocal23 = sub_0000000140ADD550(nLocal22, (ROOM*)pArg2, nLocal21);
        sub_0000000140D8D420((Object_140D8D420_1*)pArg1, (Object_14090D750*)pArg2, nLocal23, nArg4, nArg5, nArg7);
    }
    }
    return pLocal2;
}
