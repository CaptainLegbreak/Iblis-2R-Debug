// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2SkillStrc;
struct UNIT;
struct Object_140616340_7;
struct Object_140618F90;
struct Object_140703D90;
struct Object_140704010;
struct Object_1409D4600;
struct Object_1409E8EF0;
struct Object_1409E97E0;
struct Object_140ADB6F0;
struct Object_140ADBD30;
struct ROOM;
struct Room;
struct Object_140611CB0_1;
struct Object_140611CB0_3;
struct D2SkillsTxt;
struct Object_140611CB0_6;
struct Object_140611CB0_7;
struct Object_140611CB0_8;
struct Object_140611CB0_9;
struct Object_140611CB0_10;
struct UNIT
{
    char _unk0x00[0xC];
    int dwMode;                         // 0x0C
};
struct Object_140611CB0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    int n20;                            // 0x20
    char _unk0x24[0x4];
    unsigned long long n28;             // 0x28
    int n30;                            // 0x30
};
struct D2DynamicPathStrc
{
    char _unk0x00[0xA0];
    int nA0;                            // 0xA0
};
struct Object_140611CB0_3
{
    int n00;                            // 0x00
};
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char a24[1];
};
struct D2SkillStrc
{
    D2SkillsTxt* pSkillsTxt;            // 0x00
};
struct Object_140611CB0_6
{
    char _unk0x00[0x4];
    unsigned char a04[1];
};
struct Object_140611CB0_7
{
    char _unk0x00[0x5A];
    unsigned short a5A[207];
    unsigned char n1F8;                 // 0x1F8
};
struct Object_140611CB0_8
{
    int n00;                            // 0x00
    char _unk0x04[0x1C];
    int n20;                            // 0x20
    char _unk0x24[0x14];
};
struct Object_140611CB0_9
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140611CB0_10
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};

extern char g_0000000145C50F10[];   // 0x0000000145C50F10
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern unsigned char g_0000000149947545;   // 0x0000000149947545
int sub_0000000140367E00();   // 0x0000000140367E00
void sub_000000014036ADF0();   // 0x000000014036ADF0
int sub_000000014036B240();   // 0x000000014036B240
int sub_000000014036BA00();   // 0x000000014036BA00
int sub_000000014036BA10();   // 0x000000014036BA10
int sub_0000000140382210(void*);   // 0x0000000140382210
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014039B510(int, int, int, int, int);   // 0x000000014039B510
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_000000014039EC20(UNIT*);   // 0x000000014039EC20
void sub_000000014039ECF0(UNIT*);   // 0x000000014039ECF0
// iblis: differs the types here are placeholders, and the code is the same
UNIT* UnitGetEnemy(void*);   // 0x000000014039EF70
void sub_000000014039F370(UNIT*);   // 0x000000014039F370
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014039F4E0(void*);   // 0x000000014039F4E0
void CUNIT_SetOverlayWithSound(void*, int, int);   // 0x000000014039F770
void CUNIT_SetPathTargetToTargetUnit(void*, int);   // 0x00000001403A01F0
void sub_00000001403A02A0(void*, int, int);   // 0x00000001403A02A0
void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
int DataTablesGetMonsterCount(unsigned char);   // 0x00000001403A8560
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
short sub_00000001403A8E10(unsigned char, int);   // 0x00000001403A8E10
int sub_00000001403A8EA0(UNIT*);   // 0x00000001403A8EA0
void sub_00000001403ACB30(int, UNIT*, int, int);   // 0x00000001403ACB30
int sub_000000014041DF40(int);   // 0x000000014041DF40
void* sub_0000000140488E00(unsigned int);   // 0x0000000140488E00
void sub_0000000140488F20(int, void*);   // 0x0000000140488F20
void sub_0000000140488FD0(int);   // 0x0000000140488FD0
int sub_000000014049AE50(UNIT*, int, int);   // 0x000000014049AE50
unsigned char sub_000000014049CD50(void*, int);   // 0x000000014049CD50
bool sub_000000014049CDA0(void*, int);   // 0x000000014049CDA0
void sub_000000014049CDE0(UNIT*, int);   // 0x000000014049CDE0
float sub_000000014049CF60(void*, unsigned short, unsigned short, int, int, int);   // 0x000000014049CF60
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014049F0B0(unsigned char, int, int);   // 0x000000014049F0B0
void sub_00000001404B0730(void*, int, int);   // 0x00000001404B0730
void sub_000000014053C370(void*);   // 0x000000014053C370
int sub_00000001405F1040(UNIT*);   // 0x00000001405F1040
void sub_00000001405F1270(UNIT*, int, int, int, int);   // 0x00000001405F1270
void GFXUTIL_SetMotionVectorC(void*, int, int, int, int);   // 0x00000001405F13B0
void sub_00000001405F2350(UNIT*);   // 0x00000001405F2350
void sub_00000001405F23F0(UNIT*, int);   // 0x00000001405F23F0
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
void sub_000000014060F900(UNIT*);   // 0x000000014060F900
void* sub_000000014060FB00(int*);   // 0x000000014060FB00
void sub_000000014060FFE0(void*, int, int);   // 0x000000014060FFE0
void sub_0000000140610320(UNIT*, unsigned short);   // 0x0000000140610320
void sub_00000001406143C0(UNIT*);   // 0x00000001406143C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140615D00(UNIT*);   // 0x0000000140615D00
void sub_0000000140615DD0(UNIT*);   // 0x0000000140615DD0
void sub_0000000140616020(int, UNIT*, void*);   // 0x0000000140616020
void sub_0000000140616340(void*, void*, Object_140616340_7*);   // 0x0000000140616340
unsigned char sub_0000000140616590(void*, void*, int, unsigned short, unsigned short);   // 0x0000000140616590
bool sub_00000001406166C0(UNIT*, void*, int, int, int);   // 0x00000001406166C0
void* sub_00000001406167D0();   // 0x00000001406167D0
bool sub_0000000140618670(void*);   // 0x0000000140618670
float sub_0000000140618F90(Object_140618F90*);   // 0x0000000140618F90
void* sub_000000014061BCA0(void*, int, int, int, int, int, int, int, int);   // 0x000000014061BCA0
void sub_0000000140692050(void*, int);   // 0x0000000140692050
void sub_00000001406920C0(void*);   // 0x00000001406920C0
void sub_00000001406920F0(void*);   // 0x00000001406920F0
void sub_0000000140692150(void*);   // 0x0000000140692150
int sub_0000000140703D90(UNIT*, Object_140703D90*);   // 0x0000000140703D90
int sub_0000000140704010(void*, Object_140704010*);   // 0x0000000140704010
void* sub_0000000140704FD0(UNIT*, int, int, int, int);   // 0x0000000140704FD0
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
void sub_0000000140912270(UNIT*);   // 0x0000000140912270
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(void*, int, int, unsigned short);   // 0x0000000140912620
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830
int StatsGetState_1409D1C80(void*, int);   // 0x00000001409D1C80
int sub_00000001409D2ED0(void*);   // 0x00000001409D2ED0
int sub_00000001409D2F20(void*);   // 0x00000001409D2F20
int sub_00000001409D2F70(void*);   // 0x00000001409D2F70
int sub_00000001409D4600(void*, Object_1409D4600*);   // 0x00000001409D4600
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
void sub_00000001409D4EB0(UNIT*, int, int, int, void*, int);   // 0x00000001409D4EB0
void sub_00000001409E8340(UNIT*, int);   // 0x00000001409E8340
void sub_00000001409E8410(UNIT*, int);   // 0x00000001409E8410
unsigned char PATH_GetDirection(void*);   // 0x00000001409E8A50
void sub_00000001409E8B00(void*, unsigned char);   // 0x00000001409E8B00
void sub_00000001409E8EF0(Object_1409E8EF0*, unsigned int, unsigned int);   // 0x00000001409E8EF0
int sub_00000001409E9480(D2DynamicPathStrc*, int);   // 0x00000001409E9480
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9620(D2DynamicPathStrc*);   // 0x00000001409E9620
// iblis: differs the types here are placeholders, and the code is the same
void PATH_SetNewDistance(void*, unsigned char);   // 0x00000001409E9710
void sub_00000001409E97E0(Object_1409E97E0*, unsigned char);   // 0x00000001409E97E0
void sub_00000001409E9DD0(D2DynamicPathStrc*, bool);   // 0x00000001409E9DD0
void sub_00000001409EA000(UNIT*, int);   // 0x00000001409EA000
void sub_00000001409EA300(void*);   // 0x00000001409EA300
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitTestFlag(UNIT*, unsigned int);   // 0x00000001409F3900
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void sub_00000001409F4060(UNIT*, int);   // 0x00000001409F4060
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int sub_00000001409F45E0(void*);   // 0x00000001409F45E0
// iblis: differs the result is used here
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void UNITS_SetUnitFlag04(UNIT*, int);   // 0x00000001409F4780
void sub_00000001409F4840(void*, int);   // 0x00000001409F4840
void sub_00000001409F5610(UNIT*, int);   // 0x00000001409F5610
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409F5900(void*);   // 0x00000001409F5900
// iblis: differs the result is used here
int UnitGetNodeIndex(UNIT*);   // 0x00000001409F5EE0
void UnitSetNodeIndex(UNIT*, int);   // 0x00000001409F5F30
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
void sub_00000001409F6540(UNIT*, void*, int);   // 0x00000001409F6540
// iblis: differs the types here are placeholders, and the code is the same
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_00000001409F7A00(UNIT*, void*);   // 0x00000001409F7A00
void UnitUpdateAnimRateAndVel(UNIT*, void*, int);   // 0x00000001409FA190
void sub_00000001409FBA30(UNIT*, int, int);   // 0x00000001409FBA30
bool sub_00000001409FBE30(UNIT*);   // 0x00000001409FBE30
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A658C0(D2DynamicPathStrc*);   // 0x0000000140A658C0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140ADB6F0(UNIT*, Object_140ADB6F0*);   // 0x0000000140ADB6F0
bool sub_0000000140ADBB00(unsigned char);   // 0x0000000140ADBB00
int sub_0000000140ADBD30(Object_140ADBD30*, UNIT*);   // 0x0000000140ADBD30
unsigned int MONSTERS_GetHirelingAct(UNIT*);   // 0x0000000140ADCFD0
extern "C" void* memset(void*, int, unsigned long long);
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140611CB0
void sub_0000000140611CB0(int nArg1, UNIT* pArg2, Object_140611CB0_1* pArg3, int nArg4)
{
    pArg2 || (_wassert(L"ptUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x7DA), 0);
    int nLocal1 = sub_0000000140367E00();
    void* pLocal2 = pArg2;
    D2DynamicPathStrc* pLocal3 = (D2DynamicPathStrc*)sub_00000001409F41F0((UNIT*)pLocal2);
    if (pArg2->dwMode == 13)
    {
        sub_0000000140A658C0((D2DynamicPathStrc*)pLocal3);
        sub_00000001409E9620((D2DynamicPathStrc*)pLocal3);
    }
    if (!UnitIsDead((UNIT*)pLocal2))
    {
        sub_00000001409EA300(pLocal2);
    }
    else
    {
        if (nArg1 != 8 && nArg1 != 9)
        {
            sub_00000001409E8410((UNIT*)pLocal2, 0);
            sub_000000014060F900((UNIT*)pLocal2);
            sub_00000001409F4060((UNIT*)pLocal2, 0);
        }
    }
    int nLocal4 = 0;
    int nLocal6;
    if (nArg1 != 19 && nArg1 != 22 && nArg1 != 21 && pArg3)
    {
        nLocal4 = 1;
        if (pArg3->n18 > 0)
        {
            int nLocal5 = pArg3->n18;
            sub_00000001409E9480((D2DynamicPathStrc*)pLocal3, nLocal5);
            if (nArg1 == 20)
            {
                PATH_SetNewDistance(pLocal3, *(unsigned char*)((char*)pArg3 + 40));
                sub_00000001409E9DD0((D2DynamicPathStrc*)pLocal3, sub_0000000140618670((void*)pArg3->n10));
            }
        }
        sub_00000001409F6540((UNIT*)pLocal2, 0, -1);
        nLocal6 = pArg3->n00;
        sub_00000001406920C0(pLocal2);
    }
    unsigned char nLocal7 = UnitGetGameVersion((UNIT const*)pLocal2);
    void* pLocal8 = sub_00000001403A85A0(nLocal7, UnitGetClassEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x812));
    if (!pLocal8)
    {
        return;
    }
    Object_140611CB0_6* pLocal9 = (Object_140611CB0_6*)sub_00000001403A83B0(nLocal7, UnitGetClassEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x817));
    if (!pLocal9)
    {
        return;
    }
    short nLocal10 = sub_00000001403A8E10(nLocal7, sub_00000001403A8EA0((UNIT*)pLocal2));
    Object_140611CB0_3* pLocal11 = (Object_140611CB0_3*)((void**)g_0000000145C50F10 + nArg1);
    switch (nArg1)
    {
    case 1:
    case 23:
    {
        sub_000000014049F0B0(nLocal7, UnitGetClassEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x82A), 2) || (_wassert(L"MonsterClassHasMode(ver, UnitGetClass(hUnit), MMODE_WALK)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x82A), 0);
        pArg3 || (_wassert(L"ptParams", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x82C), 0);
        sub_00000001409EA000((UNIT*)pLocal2, 1);
        PATH_SetNewDistance(pLocal3, *(unsigned char*)((char*)pArg3 + 40));
        unsigned char nLocal12 = sub_0000000140616590(pLocal2, pArg3, nArg4, *(unsigned short*)((char*)pArg3 + 0), *(unsigned short*)((char*)pArg3 + 8));
        if (nLocal12)
        {
            unsigned char nLocal13 = 0;
            if (nArg1 == 1)
            {
                nLocal13 = sub_000000014049CD50(pLocal2, 2);
            }
            else
            {
                nLocal13 = sub_000000014049CD50(pLocal2, 15);
            }
            if (!nLocal13 && !pLocal3->nA0)
            {
                UnitUpdateAnimRateAndVel((UNIT*)pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x845);
            }
        }
        else
        {
            sub_00000001406143C0((UNIT*)pArg2);
        }
        break;
    }
    case 0:
    case 24:
    {
        sub_000000014049F0B0(nLocal7, UnitGetClassEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x855), 2) || (_wassert(L"MonsterClassHasMode(ver, UnitGetClass(hUnit), MMODE_WALK)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x855), 0);
        pArg3 || (_wassert(L"ptParams", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x857), 0);
        sub_00000001409EA000((UNIT*)pLocal2, 1);
        nLocal6 = pArg3->n00;
        sub_00000001403A02A0(pLocal2, nLocal6, *(int*)((char*)pArg3 + 8));
        unsigned char nLocal14 = (unsigned char)sub_00000001406166C0((UNIT*)pLocal2, pArg3, nArg4, nLocal6, *(int*)((char*)pArg3 + 8));
        if (nLocal14)
        {
            unsigned char nLocal15 = 0;
            if (!nArg1)
            {
                nLocal15 = sub_000000014049CD50(pLocal2, 2);
            }
            else
            {
                nLocal15 = sub_000000014049CD50(pLocal2, 15);
            }
            if (!nLocal15 && !pLocal3->nA0)
            {
                UnitUpdateAnimRateAndVel((UNIT*)pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x870);
            }
        }
        else
        {
            sub_00000001406143C0((UNIT*)pArg2);
        }
        break;
    }
    case 5:
    case 10:
    case 13:
    case 15:
    case 16:
    case 27:
    case 29:
    {
        pArg3 || (_wassert(L"ptParams", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x882), 0);
        sub_00000001409EA000((UNIT*)pLocal2, 0);
        nLocal6 = pArg3->n00;
        if (nLocal10 == 231)
        {
            break;
        }
        sub_00000001403A02A0(pLocal2, nLocal6, *(int*)((char*)pArg3 + 8));
        if (nLocal10 == 304 && nArg1 == 10)
        {
            void* pLocal16 = UnitGetEnemy(pLocal2);
            CUNIT_SetOverlayWithSound(pLocal16, 169, 0);
        }
        CUNIT_SetPathTargetToTargetUnit(pLocal2, 0);
        if (nLocal10 == 110)
        {
            sub_0000000140616020(nArg1, (UNIT*)pLocal2, pArg3);
        }
        if (nLocal10 == 154 && nArg1 == 13)
        {
            sub_00000001409E8B00(sub_00000001409F41F0((UNIT*)pLocal2), 56);
        }
        if (UnitGetClassEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x899) == 405 && nArg1 == 13)
        {
            sub_00000001409E8B00(sub_00000001409F41F0((UNIT*)pLocal2), 52);
        }
        if (UnitGetClassEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x89B) == 405 && nArg1 == 15)
        {
            sub_00000001409E8B00(sub_00000001409F41F0((UNIT*)pLocal2), 48);
        }
        if (nLocal10 == 155 && nArg1 == 13)
        {
            sub_00000001409E8B00(sub_00000001409F41F0((UNIT*)pLocal2), 52);
        }
        if (nLocal10 == 178 && nArg1 == 13)
        {
            sub_00000001409E8B00(sub_00000001409F41F0((UNIT*)pLocal2), 4);
        }
        sub_000000014049CD50(pLocal2, pLocal11->n00);
        if (sub_0000000140ADB6F0((UNIT*)pLocal2, (Object_140ADB6F0*)pLocal11))
        {
            sub_00000001406166C0((UNIT*)pLocal2, pArg3, nArg4, nLocal6, *(int*)((char*)pArg3 + 8));
        }
        break;
    }
    case 4:
    case 11:
    case 12:
    case 14:
    case 17:
    case 26:
    case 28:
        pArg3 || (_wassert(L"ptParams", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x8B4), 0);
        sub_00000001409EA000((UNIT*)pLocal2, 0);
        sub_00000001409F7A00((UNIT*)pLocal2, 0);
        if ((pArg3->n00 || *(int*)((char*)pArg3 + 8)) && (pArg3->n00 != UnitGetGameX((UNIT*)pLocal2) || *(int*)((char*)pArg3 + 8) != UnitGetGameY((UNIT*)pLocal2)))
        {
            sub_00000001409FBA30((UNIT*)pLocal2, pArg3->n00, *(int*)((char*)pArg3 + 8));
        }
        sub_000000014049CD50(pLocal2, pLocal11->n00);
        if (sub_0000000140ADB6F0((UNIT*)pLocal2, (Object_140ADB6F0*)pLocal11))
        {
            sub_0000000140616590(pLocal2, pArg3, nArg4, *(unsigned short*)((char*)pArg3 + 0), *(unsigned short*)((char*)pArg3 + 8));
        }
        if (nLocal10 == 110)
        {
            sub_0000000140616020(nArg1, (UNIT*)pLocal2, pArg3);
        }
        break;
    case 6:
    {
        if (!pArg3)
        {
            break;
        }
        int nLocal17 = (int)(pArg3->n10 & 128);
        sub_0000000140692050(pLocal2, nLocal17);
        pArg3->n10 &= 127;
        if (pArg3->n10 > 1)
        {
            ++pArg3->n10;
        }
        int nLocal18 = 1;
        if (*(int*)((char*)pArg3 + 16))
        {
            int nLocal19 = StatsGetCurrentStat((UNIT*)pLocal2, 6, 0) >> 8;
            if (nLocal19 == *(int*)((char*)pArg3 + 16))
            {
                nLocal18 = 0;
            }
            else
            {
                STATLIST_SetUnitStat(pLocal2, 6, *(int*)((char*)pArg3 + 16) << 8, 0);
            }
        }
        sub_00000001409EA000((UNIT*)pLocal2, 0);
        UnitSetNodeIndex((UNIT*)pLocal2, pArg3->n30);
        sub_0000000140A658C0((D2DynamicPathStrc*)pLocal3);
        sub_000000014049CD50(pLocal2, 3);
        if (nLocal18)
        {
            sub_000000014060FFE0(pLocal2, 1, 0);
        }
        sub_000000014039F4E0(pLocal2);
        sub_0000000140692150(pLocal2);
        break;
    }
    case 19:
    {
        pArg3 || (_wassert(L"ptParams", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x8FB), 0);
        int nLocal20 = (int)(pArg3->n08 & 128);
        sub_0000000140692050(pLocal2, nLocal20);
        pArg3->n08 &= 127;
        if (pArg3->n08 > 1)
        {
            ++pArg3->n08;
        }
        if (pArg3->n08)
        {
            STATLIST_SetUnitStat(pLocal2, 6, sub_0000000140382210((void*)(pArg3->n08 << 8)), 0);
        }
        UnitSetNodeIndex((UNIT*)pLocal2, pArg3->n00);
        sub_000000014060FFE0(pLocal2, 1, 1);
        sub_000000014039F4E0(pLocal2);
        sub_000000014049CDE0((UNIT*)pLocal2, 13);
        sub_00000001404B0730(pLocal2, 13, 1);
        sub_0000000140692150(pLocal2);
        break;
    }
    case 20:
        pArg3 || (_wassert(L"ptParams", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x918), 0);
        if (pArg3->n28)
        {
            STATLIST_SetUnitStat(pLocal2, 6, sub_0000000140382210((void*)(pArg3->n28 << 8)), 0);
        }
        UnitSetNodeIndex((UNIT*)pLocal2, pArg3->n30);
        sub_00000001409EA000((UNIT*)pLocal2, 0);
        sub_0000000140A658C0((D2DynamicPathStrc*)pLocal3);
        sub_00000001409E9480((D2DynamicPathStrc*)pLocal3, 11);
        sub_00000001409E97E0((Object_1409E97E0*)pLocal3, *(unsigned char*)((char*)pArg3 + 16));
        sub_00000001409E8EF0((Object_1409E8EF0*)pLocal3, pArg3->n00, *(int*)((char*)pArg3 + 8));
        sub_0000000140616590(pLocal2, pArg3, nArg4, *(unsigned short*)((char*)pArg3 + 0), *(unsigned short*)((char*)pArg3 + 8));
        sub_000000014049CD50(pLocal2, 13);
        break;
    case 18:
        pArg3 || (_wassert(L"ptParams", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x92F), 0);
        sub_00000001409EA000((UNIT*)pLocal2, 0);
        sub_0000000140A658C0((D2DynamicPathStrc*)pLocal3);
        sub_00000001403A02A0(pLocal2, pArg3->n00, *(int*)((char*)pArg3 + 8));
        CUNIT_SetPathTargetToTargetUnit(pLocal2, 0);
        sub_000000014049CD50(pLocal2, 6);
        break;
    case 8:
    {
        sub_00000001409EA000((UNIT*)pLocal2, 0);
        UnitSetNodeIndex((UNIT*)pLocal2, pArg3->n30);
        void* pLocal21 = sub_0000000140488E00(nLocal1);
        if (pLocal21 == pLocal2)
        {
            bool nLocal22 = 0;
            if (sub_000000014036BA00() & 8 || sub_000000014036BA10() & 8)
            {
                D2SkillStrc* pLocal23 = (D2SkillStrc*)UNITS_GetUsedSkill(sub_000000014039CEC0(sub_0000000140367E00()));
                nLocal22 = !pLocal23 || !(pLocal23->pSkillsTxt->a24[5] & ((int*)gdwBitMasks)[1]);
            }
            if (nLocal22)
            {
                sub_000000014036ADF0();
                sub_0000000140488F20(nLocal1, 0);
            }
            else
            {
                sub_0000000140488FD0(nLocal1);
            }
        }
        STATLIST_SetUnitStat(pLocal2, 6, 0, 0);
        if (sub_00000001409D2F20(pLocal2))
        {
            sub_00000001409F4060((UNIT*)pLocal2, 1);
            sub_00000001409F4840(pLocal2, 1);
            sub_00000001409F4720((UNIT*)pLocal2, 0);
        }
        if (sub_00000001409D2ED0(pLocal2))
        {
            sub_0000000140615DD0((UNIT*)pLocal2);
            int nLocal24 = UnitGetNodeIndex((UNIT*)pLocal2) & 15;
            UnitSetNodeIndex((UNIT*)pLocal2, nLocal24 | 160);
        }
        if (!(pLocal9->a04[2] & ((int*)gdwBitMasks)[3]))
        {
            sub_00000001409E8340((UNIT*)pLocal2, 0);
        }
        Object_140611CB0_7* pLocal25 = (Object_140611CB0_7*)sub_00000001403A85A0(nLocal7, UnitGetClassEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x96A));
        if (!pLocal25)
        {
            return;
        }
        switch (pLocal25->n1F8)
        {
        case 1:
        {
            if ((short)pLocal25->a5A[0] >= 0 && (short)pLocal25->a5A[0] < DataTablesGetMonsterCount(nLocal7))
            {
                short nLocal26 = (short)UnitGetClassEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x979);
                int nLocal27 = UnitGetGameY((UNIT*)pLocal2);
                int nLocal28 = UnitGetGameX((UNIT*)pLocal2);
                void* pLocal29 = sub_000000014039B510(nLocal26, nLocal28, nLocal27, 1, 0);
                sub_00000001409F4720((UNIT*)pLocal29, 0);
                UnitSetNodeIndex((UNIT*)pLocal29, UnitGetNodeIndex((UNIT*)pLocal2));
                sub_000000014049CD50(pLocal29, 0);
                unsigned short nLocal30 = pLocal25->a5A[0];
                sub_0000000140610320((UNIT*)pLocal2, nLocal30);
            }
        }
        }
        switch ((int)nLocal10)
        {
        case 127:
            CUNIT_SetOverlayWithSound(pLocal2, 79, 0);
            sub_000000014049CD50(pLocal2, 0);
            break;
        case 190:
            if (pArg2->dwMode == 14)
            {
                sub_000000014049CDA0(pLocal2, 0);
                sub_00000001409F5610((UNIT*)pLocal2, 14);
            }
            else
            {
                sub_000000014049CD50(pLocal2, 0);
            }
            break;
        case 238:
            CUNIT_SetOverlayWithSound(pLocal2, 78, 0);
            sub_000000014049CD50(pLocal2, 0);
            break;
        case 247:
            CUNIT_SetOverlayWithSound(pLocal2, 82, 0);
            sub_000000014049CD50(pLocal2, 0);
            break;
        case 110:
            CUNIT_SetOverlayWithSound(pLocal2, 146, 0);
            sub_000000014049CD50(pLocal2, 0);
            if (sub_00000001405F1040((UNIT*)pLocal2))
            {
                sub_00000001405F2350((UNIT*)pLocal2);
                sub_00000001405F23F0((UNIT*)pLocal2, 0);
                sub_00000001405F1270((UNIT*)pLocal2, 0, 0, -16, 1);
                GFXUTIL_SetMotionVectorC(pLocal2, 0, 0, 0, 0);
            }
            break;
        case 258:
        case 261:
            CUNIT_SetOverlayWithSound(pLocal2, 157, 0);
            sub_000000014049CD50(pLocal2, 0);
            break;
        case 356:
            sub_0000000140704FD0((UNIT*)pLocal2, 328, 0, 1, sub_000000014036B240());
            sub_000000014049CD50(pLocal2, 0);
            break;
        case 351:
        case 352:
        case 353:
            sub_000000014053C370(pLocal2);
            CUNIT_SetOverlayWithSound(pLocal2, UnitGetClassEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x9B8) - 173, 0);
            sub_000000014049CD50(pLocal2, 0);
            break;
        case 284:
                Object_140611CB0_8 tLocal31;
            memset(&tLocal31, 0, 56);
            tLocal31.n00 = 216;
            tLocal31.n20 = 1;
            sub_0000000140611CB0(21, pArg2, (Object_140611CB0_1*)(&tLocal31), 0);
            break;
        case 118:
            CUNIT_SetOverlayWithSound(pLocal2, 184, 0);
            sub_000000014049CD50(pLocal2, 0);
            break;
        case 360:
        case 558:
            CUNIT_SetOverlayWithSound(pLocal2, 185, 0);
            sub_000000014049CD50(pLocal2, 0);
            break;
        case 310:
        case 311:
        case 312:
            CUNIT_SetOverlayWithSound(pLocal2, 187, 0);
            sub_000000014049CD50(pLocal2, 0);
            break;
        case 212:
            CUNIT_SetOverlayWithSound(pLocal2, 188, 0);
            CUNIT_SetOverlayWithSound(pLocal2, 189, 0);
            sub_000000014049CD50(pLocal2, 0);
            break;
        case 453:
        {
            unsigned char nLocal32 = (unsigned char)sub_00000001409FBE30((UNIT*)pLocal2);
            nLocal32 = (unsigned char)sub_0000000140ADBB00(nLocal32);
            switch (nLocal32 % 4)
            {
            case 0:
                sub_0000000140601530(0x51C, (UNIT*)pLocal2, 0, 0, 0);
                break;
            case 1:
                sub_0000000140601530(0x51F, (UNIT*)pLocal2, 0, 0, 0);
                break;
            case 2:
                sub_0000000140601530(0x522, (UNIT*)pLocal2, 0, 0, 0);
                break;
            case 3:
                sub_0000000140601530(0x525, (UNIT*)pLocal2, 0, 0, 0);
            }
            sub_000000014049CD50(pLocal2, 0);
            break;
        }
        case 461:
            CUNIT_SetOverlayWithSound(pLocal2, 204, 0);
            sub_0000000140601530(0x973, (UNIT*)pLocal2, 0, 0, 0);
            sub_000000014049CD50(pLocal2, 0);
            break;
        case 425:
        case 426:
        case 427:
        {
            int nLocal33 = sub_000000014036B240();
            int nLocal34 = UnitGetGameY((UNIT*)pLocal2);
            int nLocal35 = UnitGetGameX((UNIT*)pLocal2);
            sub_000000014061BCA0(pLocal2, 470, nLocal35, nLocal34, 0, 1, nLocal33, 0, 0);
            sub_000000014049CD50(pLocal2, 0);
            sub_0000000140601530(790, (UNIT*)pLocal2, 0, 0, 0);
            break;
        }
        case 497:
            switch (UnitGetClassEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x9FB))
            {
            case 497:
            case 499:
                CUNIT_SetOverlayWithSound(pLocal2, 225, 0);
                break;
            case 498:
                CUNIT_SetOverlayWithSound(pLocal2, 226, 0);
            }
            sub_000000014049CD50(pLocal2, 0);
            break;
        case 469:
        case 474:
            CUNIT_SetOverlayWithSound(pLocal2, 229, 0);
            sub_000000014049CD50(pLocal2, 0);
            break;
        case 441:
            sub_00000001409E8B00(pLocal3, (unsigned char)((PATH_GetDirection(pLocal3) + 32) % 64));
            sub_000000014049CD50(pLocal2, 0);
            break;
        case 570:
        {
            int nLocal36 = sub_000000014036B240();
            int nLocal37 = UnitGetGameY((UNIT*)pLocal2);
            int nLocal38 = UnitGetGameX((UNIT*)pLocal2);
            sub_000000014061BCA0(pLocal2, 614, nLocal38, nLocal37, 0, 1, nLocal36, 0, 0);
        }
        case 559:
            sub_00000001409F4060((UNIT*)pLocal2, 1);
            sub_00000001409F4840(pLocal2, 1);
            sub_000000014049CD50(pLocal2, 12);
            break;
        case 417:
        case 418:
            CUNIT_SetOverlayWithSound(pLocal2, 271, 0);
            sub_000000014049CD50(pLocal2, 0);
            break;
        default:
            sub_000000014049CD50(pLocal2, 0);
        }
        if (!sub_00000001409F45E0(pLocal2) && !UnitTestFlag((UNIT*)pLocal2, 0x80000000))
        {
            sub_00000001403ACB30(sub_0000000140367E00(), (UNIT*)pLocal2, 6, 1);
        }
        if (sub_0000000140ADBD30((Object_140ADBD30*)pLocal8, (UNIT*)pLocal2))
        {
            sub_0000000140618F90((Object_140618F90*)sub_00000001406167D0());
        }
        sub_00000001409F4720((UNIT*)pLocal2, 0);
        sub_000000014039F370((UNIT*)pLocal2);
        break;
    }
    case 9:
    {
        sub_00000001409EA000((UNIT*)pLocal2, 0);
        void* pLocal39 = sub_000000014039CEC0(sub_0000000140367E00());
        if (!(pLocal9->a04[2] & ((int*)gdwBitMasks)[3]))
        {
            sub_00000001409E8340((UNIT*)pLocal2, 0);
        }
        STATLIST_SetUnitStat(pLocal2, 6, 0, 0);
        if (UnitGetEnemy(pLocal39) == pLocal2)
        {
            sub_00000001409F7A00((UNIT*)pLocal39, 0);
        }
        if (nLocal10 == 284 && UnitGetMode((UNIT const*)pLocal2) == 14)
        {
            void* pLocal40 = sub_00000001409D4A80(pLocal2, 216, 0);
            sub_00000001409F6540((UNIT*)pLocal2, pLocal40, sub_000000014036B240());
        }
        else
        {
            sub_000000014049CD50(pLocal2, 12);
            sub_000000014039ECF0((UNIT*)pLocal2);
        }
        if ((short)UnitGetClassEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0xA51) != 211 && nLocal10 != 497 && nLocal10 != 417 && nLocal10 != 418)
        {
            sub_000000014053C370(pLocal2);
        }
        if (nLocal10 == 435)
        {
            int nLocal41 = sub_000000014036B240();
            int nLocal42 = UnitGetGameY((UNIT*)pLocal2);
            int nLocal43 = UnitGetGameX((UNIT*)pLocal2);
            void* pLocal44 = sub_000000014061BCA0(pLocal2, 424, nLocal43, nLocal42, 0, 1, nLocal41, 0, 0);
            sub_000000014039ECF0((UNIT*)pLocal44);
        }
        switch ((int)nLocal10)
        {
        case 344:
        case 351:
        case 352:
        case 353:
        case 356:
        case 357:
        case 417:
        case 418:
        case 419:
        case 420:
        case 421:
        case 422:
        case 423:
        case 424:
        case 428:
        case 559:
        case 570:
            sub_00000001409F4060((UNIT*)pLocal2, 1);
        }
        sub_00000001409F4720((UNIT*)pLocal2, 0);
        sub_00000001409F4840(pLocal2, 1);
        if (sub_00000001409D2F70(pLocal2) || sub_00000001409D2F20(pLocal2) || (MONSTERS_GetHirelingAct((UNIT*)pLocal2) && DungeonTestRoomTown((Room*)UnitGetRoom((UNIT*)pLocal2))))
        {
            sub_00000001409F4060((UNIT*)pLocal2, 1);
            sub_00000001409F4840(pLocal2, 1);
            UNITS_SetUnitFlag04((UNIT*)pLocal2, 0);
        }
        sub_000000014039F370((UNIT*)pLocal2);
        break;
    }
    case 7:
    {
        sub_00000001409EA000((UNIT*)pLocal2, 0);
        if (pArg3 && *(int*)((char*)pArg3 + 16))
        {
            STATLIST_SetUnitStat(pLocal2, 6, *(int*)((char*)pArg3 + 16) << 8, 0);
        }
        if (sub_00000001409F5900(pLocal2))
        {
            sub_00000001409F4720((UNIT*)pLocal2, 1);
        }
        else
        {
            int nLocal45 = pLocal9->a04[0] & ((int*)gdwBitMasks)[3];
            sub_00000001409F4720((UNIT*)pLocal2, nLocal45);
        }
        sub_00000001409F4840(pLocal2, !(pLocal9->a04[1] & ((int*)gdwBitMasks)[6]));
        sub_000000014039EC20((UNIT*)pLocal2);
        if (pArg3)
        {
            sub_000000014049CF60(pLocal2, *(unsigned short*)((char*)pArg3 + 0), *(unsigned short*)((char*)pArg3 + 8), 0, 0, 0);
        }
        if (!pArg3 || (sub_000000014041DF40(UnitGetGameX((UNIT*)pLocal2) - pArg3->n00) < 1 && sub_000000014041DF40(UnitGetGameY((UNIT*)pLocal2) - *(int*)((char*)pArg3 + 8)) < 1))
        {
            sub_00000001406143C0((UNIT*)pArg2);
            break;
        }
        if (sub_000000014049AE50((UNIT*)pArg2, pArg3->n00, *(int*)((char*)pArg3 + 8)) && !StatsGetState_1409D1C80(pArg2, 143) && sub_000000014049F0B0(nLocal7, UnitGetClassEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0xAA6), 2))
        {
            sub_000000014049CD50(pLocal2, 2);
        }
        else
        {
            sub_00000001406143C0((UNIT*)pArg2);
        }
        break;
    }
        int nLocal46;
        void* pLocal47;
        int nLocal48;
    case 22:
    {
        pArg3 || (_wassert(L"ptParams", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0xAAD), 0);
        sub_00000001409EA000((UNIT*)pLocal2, 0);
        nLocal46 = pArg3->n00;
        if (!sub_00000001409F5900(pLocal2) || sub_000000014060FB00((int*)pLocal2) != sub_000000014039CEC0(sub_0000000140367E00()))
        {
            sub_00000001409D4EB0((UNIT*)pLocal2, nLocal46, pArg3->n20, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0xAB4);
        }
        pLocal47 = sub_00000001409D4A80(pLocal2, nLocal46, 0);
        sub_00000001409F6540((UNIT*)pLocal2, pLocal47, sub_000000014036B240());
        nLocal48 = sub_00000001409D4600(pLocal2, (Object_1409D4600*)pLocal47);
        if (nLocal48 == 14)
        {
            sub_0000000140615D00((UNIT*)pLocal2);
        }
        *(int*)((char*)pArg3 + 8) = -1;
        if (g_0000000149947545 && nArg4)
        {
                Object_140611CB0_9 tLocal49;
            tLocal49.n00 = 0;
            tLocal49.n02 = 0;
            sub_0000000140616340(pArg2, pArg3, (Object_140616340_7*)(&tLocal49));
        }
        sub_000000014049CD50(pLocal2, nLocal48);
        sub_0000000140703D90((UNIT*)pLocal2, (Object_140703D90*)pArg3);
        break;
    }
    case 21:
    {
        pArg3 || (_wassert(L"ptParams", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0xACD), 0);
        sub_00000001409EA000((UNIT*)pLocal2, 0);
        sub_00000001409F7A00((UNIT*)pLocal2, 0);
        nLocal46 = pArg3->n00;
        if (!sub_00000001409F5900(pLocal2) || sub_000000014060FB00((int*)pLocal2) != sub_000000014039CEC0(sub_0000000140367E00()))
        {
            sub_00000001409D4EB0((UNIT*)pLocal2, nLocal46, pArg3->n20, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0xAD6);
        }
        pLocal47 = sub_00000001409D4A80(pLocal2, nLocal46, 0);
        sub_00000001409F6540((UNIT*)pLocal2, pLocal47, sub_000000014036B240());
        nLocal48 = sub_00000001409D4600(pLocal2, (Object_1409D4600*)pLocal47);
        if (nLocal48 == 14)
        {
            sub_0000000140615D00((UNIT*)pLocal2);
        }
        *(int*)((char*)pArg3 + 8) = -1;
        if (g_0000000149947545 && nArg4)
        {
                Object_140611CB0_10 tLocal50;
            tLocal50.n00 = 0;
            tLocal50.n02 = 0;
            sub_0000000140616340(pArg2, pArg3, (Object_140616340_7*)(&tLocal50));
        }
        sub_000000014049CD50(pLocal2, nLocal48);
        sub_0000000140704010(pLocal2, (Object_140704010*)pArg3);
        break;
    }
    default:
        sub_00000001409EA000((UNIT*)pLocal2, 0);
        sub_00000001406143C0((UNIT*)pArg2);
    }
    if (nLocal4 && pArg3 && pArg3->n20)
    {
        int nLocal51 = StatsGetCurrentStat((UNIT*)pLocal2, 67, 0);
        if (nLocal51 != pArg3->n20)
        {
            sub_0000000140912270((UNIT*)pLocal2);
            int nLocal52 = pArg3->n20 - nLocal51;
            sub_0000000140912830((UNIT*)pLocal2, 67, nLocal52, 0);
            UnitUpdateAnimRateAndVel((UNIT*)pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0xAFC);
        }
    }
    sub_00000001406920F0(pLocal2);
}
