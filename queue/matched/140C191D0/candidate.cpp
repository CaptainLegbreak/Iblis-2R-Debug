// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2GameStrc;
struct D2SeedStrc;
struct Object_1409E8EF0;
struct Object_140A3EBC0;
struct UNIT;
struct Object_140C191D0;
struct Object_140C191D0_1;
struct Object_140C191D0_2;
struct Object_140C191D0_3;
struct Object_140C191D0_2;
struct Object_140C191D0_5;
struct Object_140C191D0
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140C191D0_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x8];
};
struct Object_140C191D0_2
{
    Object_140C191D0_2() = default; Object_140C191D0_2(int);
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int _unk0x04;
    int _unk0x08;
};
struct Object_140C191D0_3
{
    void* _unk0x00[2];
};
struct Object_140C191D0_5
{
    char _unk0x00[0x9C];
    unsigned short a9C[1];
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
short sub_00000001403A8E10(unsigned char, int);   // 0x00000001403A8E10
int sub_00000001403A8EA0(UNIT*);   // 0x00000001403A8EA0
void* sub_0000000140490FC0(void*, int, void*, int);   // 0x0000000140490FC0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E8EF0(Object_1409E8EF0*, unsigned int, unsigned int);   // 0x00000001409E8EF0
int sub_00000001409E9060(D2DynamicPathStrc*);   // 0x00000001409E9060
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9090(D2DynamicPathStrc*);   // 0x00000001409E9090
// iblis: differs the types here are placeholders, and the code is the same
void PATH_SetPathTarget(void*, void*);   // 0x00000001409E9160
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void sub_0000000140A3EBC0(Object_140A3EBC0*);   // 0x0000000140A3EBC0
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
UNIT* sub_0000000140BF0E50(D2GameStrc*, int, UNIT*, int, int, int, int, int, int, int, int);   // 0x0000000140BF0E50
void* sub_0000000140C99B60(void*, void*, void*);   // 0x0000000140C99B60
// iblis: differs structs passed by value are written the way the compiler passes them
UNIT* SUNIT_GetTargetUnit(void*, void*);   // 0x0000000140C9B350

// 0x0000000140C191D0
void MONSTERMODE_FireMissileVolley(Object_140C191D0* pArg1, void* pArg2, int nArg3)
{
    int nLocal1 = sub_00000001403A8EA0((UNIT*)pArg2);
    unsigned char nLocal2 = pArg1->n106;
    if (sub_00000001403A8E10(nLocal2, nLocal1) == 63)
    {
        void* pLocal3 = sub_00000001409F41F0((UNIT*)pArg2);
        void* pLocal4 = SUNIT_GetTargetUnit(pArg1, pArg2);
        int nLocal5;
        int nLocal6;
        if (!pLocal4)
        {
            nLocal5 = sub_00000001409E9060((D2DynamicPathStrc*)pLocal3);
            nLocal6 = sub_00000001409E9090((D2DynamicPathStrc*)pLocal3);
        }
        else
        {
            nLocal5 = UnitGetGameX((UNIT*)pLocal4);
            nLocal6 = UnitGetGameY((UNIT*)pLocal4);
        }
        int nLocal7 = 5;
        int nLocal8 = 5;
        PATH_SetPathTarget(pLocal3, 0);
        Object_140C191D0_1 tLocal10;
        void* pLocal9 = &tLocal10;
        sub_0000000140A3EBC0((Object_140A3EBC0*)pLocal9);
        sub_0000000140A3EC10((D2SeedStrc*)pLocal9, 0x53454953);
        tLocal10.n04 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp", 825);
        int nLocal11 = (short)UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp", 828);
        unsigned char nLocal12 = pArg1->n106;
        Object_140C191D0_5* pLocal13 = (Object_140C191D0_5*)sub_00000001403A85A0(nLocal12, nLocal11);
        Object_140C191D0_3 tLocal14;
        Object_140C191D0_2 tLocal15;
        tLocal15 = *(Object_140C191D0_2*)sub_0000000140C99B60(&tLocal14, pArg1, pArg2);
        unsigned char nLocal16 = tLocal15.n00;
        int nLocal17 = (short)pLocal13->a9C[(unsigned int)nLocal16];
        for (; nLocal17 > 0; --nLocal17)
        {
            if ((int)(long long)sub_0000000140490FC0(pLocal9, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp", 832))
            {
                nLocal7 = -nLocal7;
            }
            if ((int)(long long)sub_0000000140490FC0(pLocal9, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp", 834))
            {
                nLocal8 = -nLocal8;
            }
            sub_00000001409E8EF0((Object_1409E8EF0*)pLocal3, nLocal5 + nLocal7, nLocal6 + nLocal8);
            sub_0000000140BF0E50((D2GameStrc*)pArg1, nArg3, (UNIT*)pArg2, 0, 1, GetUnitCastId((UNIT*)pArg2), 0, 0, 0, 0, 0);
        }
        PATH_SetPathTarget(pLocal3, pLocal4);
    }
}
