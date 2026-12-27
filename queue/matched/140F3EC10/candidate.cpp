// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_1409F7650_1;
struct D2GameStrc;
struct Object_140C9B880;
struct Object_140C9ED20;
struct ROOM;
struct Object_140F3EC10;
struct Object_140F3EC10_1;
struct Object_140F3EC10_2;
struct Object_140F3EC10_3;
struct Object_140F3EC10
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140F3EC10_1
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    unsigned char n0D;                  // 0x0D
    char _unk0x0E[0x2];
    int n10;                            // 0x10
};
struct Object_140F3EC10_2
{
    void* p00;                          // 0x00
};
struct Object_140F3EC10_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

extern char g_00000001499EF330[];   // 0x00000001499EF330
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
void UNITS_GetCoords(UNIT*, Object_1409F7650_1*);   // 0x00000001409F7650
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140C98E50(int, int, int, int, D2GameStrc*, void*, unsigned short, int, int, void*);   // 0x0000000140C98E50
// iblis: differs the types here are placeholders, and the code is the same
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
UNIT* SUNIT_IterateUnitsOfType(Object_140C9B880*, int, void*, void*);   // 0x0000000140C9B880
void QUESTS_GetFreePosition(void*, void*, void*, int, int, void*, int, int);   // 0x0000000140DA0C40
// iblis: differs the types here are placeholders, and the code is the same
void* QUESTS_GetGlobalSeed(D2GameStrc*);   // 0x0000000140DA1040
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140F3EAD0(void*, void*, void*);   // 0x0000000140F3EAD0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140F3EC10
bool sub_0000000140F3EC10(void* pArg1, Object_140F3EC10* pArg2)
{
    Object_140F3EC10_1* pLocal1 = (Object_140F3EC10_1*)(&pArg2->n20);
    if (!pLocal1->n0C)
    {
        SUNIT_IterateUnitsOfType((Object_140C9B880*)pArg1, 0, 0, (void*)sub_0000000140F3EAD0);
        pLocal1->n0C = 1;
        pLocal1->n0D = 0;
        void* pLocal2 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 1, pLocal1->n10);
        if (pLocal2)
        {
            void* pLocal3 = QUESTS_GetGlobalSeed((D2GameStrc*)pArg1);
            int nLocal4 = sub_0000000140491090(pLocal3, 2);
            void* pLocal5 = UnitGetRoom((UNIT*)pLocal2);
            void* pLocal6;
            UNITS_GetCoords((UNIT*)pLocal2, (Object_1409F7650_1*)(&pLocal6));
            int nLocal7 = nLocal4;
            for (; (unsigned long long)(long long)nLocal7 < 8; ++nLocal7)
            {
                Object_140F3EC10_2 tLocal8;
                tLocal8.p00 = pLocal6;
                *(int*)((char*)&tLocal8 + 0) += ((Object_140F3EC10_3*)g_00000001499EF330)[nLocal7].n00;
                *(int*)((char*)&tLocal8 + 4) += ((Object_140F3EC10_3*)g_00000001499EF330)[nLocal7].n04;
                void* pLocal9;
                QUESTS_GetFreePosition(pArg1, pLocal5, &tLocal8, 3, 0x3F11, &pLocal9, 11, 100);
                if (pLocal9)
                {
                    sub_0000000140C98E50(2, 131, *(int*)((char*)&tLocal8 + 0), *(int*)((char*)&tLocal8 + 4), (D2GameStrc*)pArg1, pLocal9, 1, 0, 0, 0);
                }
            }
        }
    }
    return true;
}
