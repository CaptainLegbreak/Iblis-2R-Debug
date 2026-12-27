// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ItemsTxt;
struct D2UnitStrc;
struct D2GameStrc;
struct ROOM;
struct UNIT;
struct Object_140BAB440_1;
struct Object_140BAB440_2;
struct Object_140BAB440_4;
struct D2GameStrc
{
    char _unk0x00[0x104];
    unsigned char bDifficultyLevel;     // 0x104
    char _unk0x105[0x1];
    unsigned char gameVersion;          // 0x106
};
struct Object_140BAB440_2
{
    long long _unk0x00[2];
};
struct Object_140BAB440_1
{
    char _unk0x00[0x36];
    unsigned short n36;                 // 0x36
    char _unk0x38[0x88];
    Object_140BAB440_2 aC0[1];
};
struct D2ItemsTxt
{
    char _unk0x00[0x10D];
    unsigned char n10D;                 // 0x10D
};
struct Object_140BAB440_4
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};

void* sub_0000000140366AB0(void*, void*);   // 0x0000000140366AB0
int sub_0000000140367BA0(void*, void*, ...);   // 0x0000000140367BA0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
void* sub_00000001403BE0C0(void*, void*);   // 0x00000001403BE0C0
void* sub_0000000140670D20(void*, void*);   // 0x0000000140670D20
int fprintf(void*, void*, ...);   // 0x0000000140905B70
int RoomGetLevelID(void*);   // 0x000000014090C630
void sub_000000014090CBB0(ROOM*, int, int);   // 0x000000014090CBB0
void* sub_0000000140924740(unsigned char, UNIT*, unsigned char*, int);   // 0x0000000140924740
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
void* sub_0000000140A8EAC0(unsigned char, unsigned short, int);   // 0x0000000140A8EAC0
int sub_0000000140BB9C60(void*, void*, int);   // 0x0000000140BB9C60
int sub_0000000140C09330(UNIT*, int);   // 0x0000000140C09330
void sub_0000000140C0C4D0(void*, void*, void*, unsigned short, int, int, int, void*, void*, int);   // 0x0000000140C0C4D0
void sub_0000000140C98F80(D2GameStrc*, D2UnitStrc*);   // 0x0000000140C98F80
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140CA3EF0(void*, void*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3EF0
// iblis: differs the result is used here
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* sub_00000001437138D0(void*, void*);   // 0x00000001437138D0
int sub_0000000143776CB0(char*, char*);   // 0x0000000143776CB0
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0
extern "C" char* strtok(char*, const char*);
extern "C" int fclose(void*);

extern int g_0000000145D0C6B0[];   // 0x0000000145D0C6B0

// 0x0000000140BAB440
int sub_0000000140BAB440(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    short nLocal1 = 0;
    int nLocal2 = 1;
    int nLocal3 = 0;
    unsigned char nLocal4 = 0;
    int nLocal5 = 0;
    int nLocal6 = 0;
    int nLocal7 = pArg1->bDifficultyLevel;
    char aLocal12[256] = "TestTreasure.txt";
    char aLocal8[128];
    sub_0000000140366AB0(aLocal8, pArg3);
    void* pLocal9 = strtok((char*)aLocal8, ",");
    void* pLocal10 = pLocal9;
    while (pLocal10)
    {
        unsigned char aLocal11[128];
        sub_0000000140366AB0(aLocal11, pLocal10);
        aLocal11[3] = 0;
        if (!sub_0000000143776CB0((char*)aLocal11, (char*)"mon"))
        {
            nLocal1 = (short)sub_0000000143A6B4B0((char const*)(&aLocal11[4]));
        }
        else
        {
            if (!sub_0000000143776CB0((char*)aLocal11, (char*)"num"))
            {
                nLocal2 = sub_0000000143A6B4B0((char const*)(&aLocal11[4]));
            }
            else
            {
                if (!sub_0000000143776CB0((char*)aLocal11, (char*)"rec"))
                {
                    nLocal5 = 1;
                }
                else
                {
                    if (!sub_0000000143776CB0((char*)aLocal11, (char*)"del"))
                    {
                        nLocal6 = 1;
                    }
                    else
                    {
                        if (!sub_0000000143776CB0((char*)aLocal11, (char*)"uni"))
                        {
                            nLocal3 = 2;
                        }
                        else
                        {
                            if (!sub_0000000143776CB0((char*)aLocal11, (char*)"chm"))
                            {
                                nLocal3 = 1;
                            }
                            else
                            {
                                if (!sub_0000000143776CB0((char*)aLocal11, (char*)"qst"))
                                {
                                    nLocal3 = 3;
                                }
                                else
                                {
                                    if (!sub_0000000143776CB0((char*)aLocal11, (char*)"des"))
                                    {
                                        nLocal4 = 1;
                                    }
                                    else
                                    {
                                        if (!sub_0000000143776CB0((char*)aLocal11, (char*)"dif"))
                                        {
                                            nLocal7 = sub_0000000143A6B4B0((char const*)(&aLocal11[4]));
                                        }
                                        else
                                        {
                                            if (!sub_0000000143776CB0((char*)aLocal11, (char*)"fil"))
                                            {
                                                sub_00000001403BE0C0(aLocal12, &aLocal11[4]);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        pLocal10 = strtok(0, ",");
    }
    if (nLocal4)
    {
        switch (nLocal3)
        {
        case 0:
        {
            nLocal3 = 4;
            break;
        }
        case 1:
        {
            nLocal3 = 5;
            break;
        }
        case 2:
        {
            nLocal3 = 6;
        }
        }
    }
    void* pLocal13 = UnitGetRoom((UNIT*)pArg2);
    int nLocal14 = UnitGetGameX((UNIT*)pArg2);
    int nLocal15 = UnitGetGameY((UNIT*)pArg2);
    void* pLocal16 = sub_0000000140CA3EF0(pArg1, pLocal13, nLocal14, nLocal15, nLocal1, 1, 10, 64);
    if (!pLocal16)
    {
        return 0;
    }
    int nLocal17 = RoomGetLevelID(pLocal13);
    Object_140BAB440_1* ptMonsterStats = (Object_140BAB440_1*)sub_00000001403A85A0(pArg1->gameVersion, nLocal1);
#line 1101 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp"
    D2_ASSERT_TEXT(ptMonsterStats, "ptMonsterStats");
    int nLocal19 = sub_0000000140C09330((UNIT*)pLocal16, nLocal17);
    void* pLocal20 = sub_00000001437138D0(aLocal12, (void*)"w");
    if (!pLocal20)
    {
        return 0;
    }
    fprintf(pLocal20, (void*)"idx\tname\tlevel\tmodtype\tcat\n");
    int nLocal21 = 0;
    for (; nLocal21 < nLocal2; ++nLocal21)
    {
        int nLocal22 = 0;
        long long aLocal23[20];
        sub_0000000140C0C4D0(pArg1, pLocal16, pArg2, ((unsigned short*)(&ptMonsterStats->aC0[nLocal7]))[nLocal3], 0, nLocal19, 0, aLocal23, &nLocal22, 20);
        int nLocal24 = 0;
        for (; nLocal24 < nLocal22; ++nLocal24)
        {
            void* pLocal25 = (void*)aLocal23[nLocal24];
            if (!pLocal25)
            {
                continue;
            }
            int nLocal26 = UnitGetClassEx((UNIT*)pLocal25, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x479);
            unsigned char nLocal27 = pArg1->gameVersion;
            D2ItemsTxt* ptItemStats = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal27, nLocal26);
#line 1146 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp"
            D2_ASSERT_TEXT(ptItemStats, "ptItemStats");
            if (!ptItemStats)
            {
                continue;
            }
            int nLocal29 = sub_0000000140A3F7E0((UNIT*)pLocal25);
            int nLocal30 = 0;
            if (ITEMSIsA((UNIT*)pLocal25, 50))
            {
                nLocal30 = 1;
            }
            if (ITEMSIsA((UNIT*)pLocal25, 45))
            {
                nLocal30 = 2;
            }
            if (ITEMSIsA((UNIT*)pLocal25, 75))
            {
                nLocal30 = 3;
            }
            int nLocal31 = ptItemStats->n10D;
            char aLocal33[32];
            void* pLocal32 = sub_0000000140924740(pArg1->gameVersion, (UNIT*)pLocal25, (unsigned char*)aLocal33, 32);
            fprintf(pLocal20, (void*)"%d\t%s\t%d\t%s\t%d\n", nLocal24, pLocal32, nLocal31, g_0000000145D0C6B0 + nLocal29, nLocal30);
        }
        if (nLocal6)
        {
            sub_0000000140BB9C60(pArg1, pLocal13, 1);
        }
    }
    if (nLocal5)
    {
        void* pLocal34 = sub_0000000140F44550(ptMonsterStats->n36);
        char aLocal35[64];
        if (pLocal34)
        {
            sub_0000000140670D20(aLocal35, pLocal34);
        }
        else
        {
            sub_0000000140367BA0(aLocal35, (void*)"monster %d", nLocal1);
        }
        fprintf(pLocal20, (void*)"Treasure classes for %s\n", aLocal35);
        int nLocal36 = 0;
        for (; nLocal36 < 3; ++nLocal36)
        {
            int nLocal37 = 0;
            for (; nLocal37 < 3; ++nLocal37)
            {
                unsigned short nLocal38 = ((unsigned short*)(&ptMonsterStats->aC0[nLocal36]))[nLocal37];
                Object_140BAB440_4* pLocal39 = (Object_140BAB440_4*)sub_0000000140A8EAC0(pArg1->gameVersion, nLocal38, 0);
                if (pLocal39)
                {
                    fprintf(pLocal20, (void*)"Difficulty %d Index %d Class %s\n", nLocal36, nLocal37, &pLocal39->n50);
                }
            }
        }
    }
    int nLocal40 = UnitGetIdEx((UNIT*)pLocal16, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x4BA);
    void* pLocal41 = UnitGetRoom((UNIT*)pLocal16);
    sub_000000014090CBB0((ROOM*)pLocal41, 1, nLocal40);
    sub_0000000140C98F80((D2GameStrc*)pArg1, (D2UnitStrc*)pLocal16);
    fclose(pLocal20);
    return 1;
}
