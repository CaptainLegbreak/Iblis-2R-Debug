// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2SeedStrc;
struct Object_140615980_2;
struct Object_1409E91D0_1;
struct Object_1409E91D0_2;
struct Object_1409E98A0;
struct UNIT;
struct sub_00000001403A9220_Object;
struct Object_140611610;
struct Object_140611610_1;
struct Object_140611610_2;
struct Object_140611610_3;
struct Object_140611610_4;
struct Object_140611610
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
};
struct Object_140611610_1
{
    int n00;                            // 0x00
};
struct Object_140611610_2
{
    Object_140611610_2() = default; Object_140611610_2(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_140611610_3
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    void* _unk0x10[1];
};
struct Object_140611610_4
{
    char _unk0x00[0x3C];
    unsigned char a3C[1];
};
struct UNIT
{
    char _unk0x00[0x4];
    int nClass;                         // 0x04
    char _unk0x08[0x4];
    int dwMode;                         // 0x0C
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int sub_0000000140367E00();   // 0x0000000140367E00
float sub_0000000140369130();   // 0x0000000140369130
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014039B510(int, int, int, int, int);   // 0x000000014039B510
void* UnitGetFromId(int, int);   // 0x000000014039C750
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
void sub_00000001403A8BE0(void*, void*);   // 0x00000001403A8BE0
int sub_00000001403A8D60(unsigned char, int, int);   // 0x00000001403A8D60
char* sub_00000001403A9220(sub_00000001403A9220_Object*);   // 0x00000001403A9220
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
int UNITMODE_UpdateUnitPath(void*, unsigned char);   // 0x000000014049B6E0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001404B0A10(UNIT*);   // 0x00000001404B0A10
void sub_00000001404B0E40(void*);   // 0x00000001404B0E40
void sub_0000000140614DC0(UNIT*);   // 0x0000000140614DC0
void* sub_0000000140615010(UNIT*);   // 0x0000000140615010
void MONSTER_UpdateFrame(void*);   // 0x0000000140615230
void sub_00000001406155F0(UNIT*);   // 0x00000001406155F0
int sub_0000000140615980(UNIT*, Object_140615980_2*);   // 0x0000000140615980
void sub_0000000140692120(void*);   // 0x0000000140692120
void sub_00000001407042E0(UNIT*);   // 0x00000001407042E0
int sub_00000001409A2640(UNIT*, UNIT*);   // 0x00000001409A2640
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409D25A0(void*);   // 0x00000001409D25A0
void PATH_SetPathTarget(void*, void*);   // 0x00000001409E9160
void PATH_GetTargetTypeAndGUID(void*, Object_1409E91D0_1*, Object_1409E91D0_2*);   // 0x00000001409E91D0
void* sub_00000001409E9240(D2DynamicPathStrc*);   // 0x00000001409E9240
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E98A0(Object_1409E98A0*, float);   // 0x00000001409E98A0
void sub_00000001409EA070(UNIT*);   // 0x00000001409EA070
void sub_00000001409EAAD0(void**, int, int, int);   // 0x00000001409EAAD0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int sub_00000001409F4680(void*);   // 0x00000001409F4680
// iblis: differs the result is used here
void sub_00000001409F46B0(void*, int);   // 0x00000001409F46B0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_00000001409F5900(void*);   // 0x00000001409F5900
// iblis: differs the result is used here
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int sub_00000001409FB4E0(UNIT*);   // 0x00000001409FB4E0
void* sub_0000000140A2E750();   // 0x0000000140A2E750

// 0x0000000140611610
void sub_0000000140611610(UNIT* pArg1)
{
    void* pLocal1 = pArg1;
    if (!pArg1)
    {
        return;
    }
    if (UnitGetType((UNIT*)pLocal1) != 1)
    {
        return;
    }
    if (StatsGetState_1409D1C80((UNIT*)pLocal1, 1) && !UnitIsDead((UNIT*)pLocal1))
    {
        return;
    }
    int nLocal2 = UnitGetMode((UNIT const*)pLocal1);
    if (nLocal2 >= 16)
    {
        return;
    }
    Object_140611610* pLocal3 = (Object_140611610*)sub_0000000140615010((UNIT*)pArg1);
    if (!pLocal3)
    {
        return;
    }
    MONSTER_UpdateFrame(pArg1);
    int nLocal4 = 0;
    switch (pLocal3->n00)
    {
    case 1:
    {
        nLocal4 = UNITMODE_UpdateUnitPath(pArg1, 1);
    }
    default:
    {
            Object_140611610_2 tLocal7;
        if (nLocal2 == 1)
        {
            void* pLocal5 = sub_00000001409F41F0((UNIT*)pLocal1);
            if (pLocal5 && sub_00000001409E9240((D2DynamicPathStrc*)pLocal5))
            {
                    Object_140611610_1 tLocal6;
                PATH_GetTargetTypeAndGUID(pLocal5, (Object_1409E91D0_1*)(&tLocal6), (Object_1409E91D0_2*)(&tLocal7));
                void* pLocal8 = UnitGetFromId(tLocal7.n00, tLocal6.n00);
                PATH_SetPathTarget(pLocal5, pLocal8);
                if (pLocal8)
                {
                    sub_00000001409EA070((UNIT*)pLocal1);
                }
            }
            else
            {
                sub_00000001409EA070((UNIT*)pLocal1);
            }
            if (UnitGetMode((UNIT const*)pLocal1) != 1)
            {
                void* pLocal9 = sub_00000001403A9220((sub_00000001403A9220_Object*)sub_0000000140A2E750());
                    Object_140611610_3 tLocal10;
                tLocal10.p00 = pLocal1;
                tLocal10.n08 = 1;
                tLocal10.n0C = UnitGetMode((UNIT const*)pLocal1);
                sub_00000001403A8BE0(pLocal9, &tLocal10);
            }
        }
        unsigned char nLocal11 = UnitGetGameVersion((UNIT const*)pLocal1);
        Object_140611610_4* pLocal12 = (Object_140611610_4*)sub_00000001403A85A0(nLocal11, (short)UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x5E9));
        if (!pLocal12)
        {
            break;
        }
        if (pLocal12->a3C[1] & ((int*)gdwBitMasks)[1] && !sub_00000001403A8D60(nLocal11, UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x5EE), 13) && UnitGetMode((UNIT const*)pLocal1) == 1 && !sub_00000001409F5900(pLocal1) && UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x5EF) != 537 && UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x5F0) != 538 && UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x5F1) != 539 && UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x5F2) != 146)
        {
            void* pLocal13 = UnitGetControl(sub_0000000140367E00());
            if (pLocal13 && (unsigned int)sub_00000001409A2640((UNIT*)pLocal1, (UNIT*)pLocal13) < 7)
            {
                void* pLocal14 = UNITS_GetSeed((UNIT*)pLocal1);
                if (pLocal14 && sub_0000000140491090(pLocal14, 100) < 10)
                {
                    void* pLocal15 = sub_00000001409F41F0((UNIT*)pLocal1);
                    if (pLocal15)
                    {
                        tLocal7.n04 = UnitGetGameY((UNIT*)pLocal13);
                        tLocal7.n08 = UnitGetGameX((UNIT*)pLocal13);
                        sub_00000001409EAAD0((void**)pLocal15, tLocal7.n08, tLocal7.n04, 0);
                    }
                }
            }
        }
        tLocal7.n0C = sub_0000000140615980((UNIT*)pLocal1, (Object_140615980_2*)pLocal3);
        int nLocal16 = 0;
        switch (pLocal3->n08)
        {
        case 1:
        {
            nLocal16 = nLocal4;
            break;
        }
        case 2:
        case 3:
        {
            nLocal16 = tLocal7.n0C;
            break;
        }
        case 4:
        {
            if (nLocal4 && sub_00000001409FB4E0((UNIT*)pLocal1))
            {
                nLocal16 = 1;
            }
        }
        }
        sub_0000000140614DC0((UNIT*)pLocal1);
        sub_0000000140692120(pLocal1);
        void* pLocal17 = sub_00000001409F41F0((UNIT*)pLocal1);
        if (pLocal17)
        {
            sub_00000001409E98A0((Object_1409E98A0*)pLocal17, sub_0000000140369130());
        }
        if (nLocal16)
        {
            sub_00000001406155F0((UNIT*)pLocal1);
        }
        if (!pArg1->dwMode && pArg1->nClass == 528 && sub_00000001409F4680(pLocal1))
        {
            sub_00000001409F46B0(pLocal1, 0);
            tLocal7.n10 = UnitGetGameY((UNIT*)pLocal1);
            tLocal7.n14 = UnitGetGameX((UNIT*)pLocal1);
            sub_000000014039B510(478, tLocal7.n14, tLocal7.n10, 2, 0);
        }
        if (sub_00000001409D25A0(pLocal1))
        {
            sub_00000001407042E0((UNIT*)pLocal1);
        }
        sub_00000001404B0A10((UNIT*)pLocal1);
        sub_00000001404B0E40(pLocal1);
    }
    }
}
