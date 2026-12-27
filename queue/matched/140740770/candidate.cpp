// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// A check whose report gets a message and the variables it speaks of.
#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct Buffer;
struct D2AssertSite;
struct LootFilterString;
struct Object_140618580;
struct Object_140618580_1;
struct Object_140741AD0;
struct Object_140741C40;
struct Object_140744860;
struct D2SkillStrc;
struct Object_1415D8460_1;
struct ROOM;
struct Room;
struct UNIT;
struct sub_00000001415FBD30_Object;
struct Object_140740770;
struct Object_140740770_1;
struct Object_140740770_2;
struct Object_140740770_3;
struct D2SkillsTxt;
struct Object_140740770_1;
struct Object_140740770_6;
struct Object_140740770_7;
struct Object_140740770_8;
struct Object_140740770_9;
struct Object_140740770
{
    char _unk0x00[0x680];
    unsigned char n680;                 // 0x680
    char _unk0x681[0x167];
    unsigned char n7E8;                 // 0x7E8
    char _unk0x7E9[0x3];
    unsigned char n7EC;                 // 0x7EC
    char _unk0x7ED[0x39B];
    int nB88;                           // 0xB88
    unsigned char nB8C;                 // 0xB8C
    char _unk0xB8D[0xF];
    unsigned char nB9C;                 // 0xB9C
    char _unk0xB9D[0xF];
    unsigned char nBAC;                 // 0xBAC
    char _unk0xBAD[0xF];
    unsigned char nBBC;                 // 0xBBC
    char _unk0xBBD[0xF];
    unsigned char nBCC;                 // 0xBCC
    char _unk0xBCD[0xF];
    unsigned char nBDC;                 // 0xBDC
    char _unk0xBDD[0x1B];
    void* pBF8;                         // 0xBF8
    char _unk0xC00[0x8];
    int nC08;                           // 0xC08
    int nC0C;                           // 0xC0C
    int nC10;                           // 0xC10
    int nC14;                           // 0xC14
    char _unk0xC18[0x17C];
    int nD94;                           // 0xD94
};
struct Object_140740770_1
{
    long long _unk0x00[2];
};
struct Object_140740770_2
{
    int n00;                            // 0x00
};
struct Object_140740770_3
{
    int n00;                            // 0x00
};
struct D2SkillsTxt
{
    short n00;                          // 0x00
    char _unk0x02[0x22];
    unsigned char a24[1];
};
struct Object_140740770_6
{
    long long _unk0x00[5];
};
struct Object_140740770_7
{
    long long _unk0x00[5];
};
struct Object_140740770_8
{
    void* _unk0x00[2];
};
struct Object_140740770_9
{
    char _unk0x00[0x6];
    unsigned char n06;                  // 0x06
};
struct Interface_140740770
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(unsigned char);
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336790();   // 0x0000000140336790
void* InlineString16(void*);   // 0x0000000140339830
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_000000014038E6C0(unsigned char, int);   // 0x000000014038E6C0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001404AA3B0(int*, int*);   // 0x00000001404AA3B0
int sub_00000001404D22C0(int);   // 0x00000001404D22C0
int sub_00000001404D2370(unsigned char, int, int);   // 0x00000001404D2370
bool sub_00000001404D5820(int, int);   // 0x00000001404D5820
void* sub_00000001404D5900(int, int, unsigned char);   // 0x00000001404D5900
void* sub_000000014051EA30(void*, int, unsigned char);   // 0x000000014051EA30
void* sub_0000000140618580(Object_140618580*, Object_140618580_1*);   // 0x0000000140618580
int sub_000000014070C7A0(UNIT*, void*);   // 0x000000014070C7A0
void sub_0000000140741A80(sub_00000001415FBD30_Object*, int);   // 0x0000000140741A80
void sub_0000000140741AD0(Object_140741AD0*, int, int);   // 0x0000000140741AD0
// iblis: differs the caller passes a whole int
void* sub_0000000140741C40(Object_140741C40*);   // 0x0000000140741C40
bool sub_0000000140742E00(D2AssertSite*, const char*, const void*, const void*);   // 0x0000000140742E00
// iblis: differs the variables are handed on by their address
bool sub_0000000140742F70(D2AssertSite*, const char*, const void*);   // 0x0000000140742F70
// iblis: differs the variables are handed on by their address
bool sub_00000001407430D0(D2AssertSite*, const char*, const void*);   // 0x00000001407430D0
// iblis: differs the variables are handed on by their address
void sub_0000000140744860(Object_140744860*, Object_140740770_1);   // 0x0000000140744860
// iblis: differs a struct is passed by value
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
int sub_00000001409D5080(D2SkillStrc*, int*, int*, int*, int*);   // 0x00000001409D5080
// iblis: differs the types here are placeholders, and the code is the same
void* SKILLS_GetSkillsTxtRecordFromSkill(void*);   // 0x00000001409D5A20
int SKILLS_GetClassIdFromSkillId(unsigned char, int);   // 0x00000001409D7680
int sub_00000001409D7780(void*);   // 0x00000001409D7780
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
bool GetRenderingToHD();   // 0x000000014158F0B0
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460

// 0x0000000140740770
bool sub_0000000140740770(Object_140740770* pArg1, void* pArg2, unsigned char nArg3)
{
    pArg1->nC08 = -1;
    pArg1->nC0C = -1;
    pArg1->nC10 = 0;
    void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    if (!pLocal1 || !pArg2)
    {
        void* pLocal2 = &pArg1->n680;
        sub_0000000140744860((Object_140744860*)pLocal2, *(Object_140740770_1*)(&pArg1->nBDC));
        int nX = (((Object_140740770_2*)sub_0000000140618580((Object_140618580*)(&pArg1->n7E8), (Object_140618580_1*)(&pArg1->n7EC)))->n00);
        int nY = (((Object_140740770_3*)sub_00000001404AA3B0((int*)(&pArg1->n7E8), (int*)(&pArg1->n7EC)))->n00);
        sub_0000000140741AD0((Object_140741AD0*)pArg1, nX, nY);
        sub_0000000140741C40((Object_140741C40*)pArg1);
        return false;
    }
    D2SkillsTxt* pLocal5 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecordFromSkill(pArg2);
    if (!pLocal5)
    {
#line 547 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SkillSelectButtonWidget.cpp"
        BC_ASSERT_WITH(false, "false", "\"Skill has no associated data!\"", sub_0000000140742F70, "Skill has no associated data!", &pArg2);
        return false;
    }
    unsigned char nLocal6 = UnitGetGameVersion((UNIT const*)pLocal1);
    Object_140740770_9* pLocal7 = (Object_140740770_9*)sub_000000014038E6C0(nLocal6, pLocal5->n00);
    if (!pLocal7)
    {
#line 556 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SkillSelectButtonWidget.cpp"
        BC_ASSERT_WITH(false, "false", "\"Skill has no associated description!\"", sub_00000001407430D0, "Skill has no associated description!", &pArg2);
        return false;
    }
    int nLocal8 = sub_000000014070C7A0((UNIT*)pLocal1, pArg2);
    Object_140740770_1 tLocal9;
    switch (nLocal8)
    {
    case 0:
        tLocal9 = *(Object_140740770_1*)(&pArg1->nB8C);
        pArg1->nC14 = 0;
        break;
    case 1:
        tLocal9 = *(Object_140740770_1*)(&pArg1->nBAC);
        pArg1->nC14 = 1;
        break;
    case 6:
        tLocal9 = *(Object_140740770_1*)(&pArg1->nB9C);
        pArg1->nC14 = 0;
        break;
    case 8:
        tLocal9 = *(Object_140740770_1*)(&pArg1->nBBC);
        pArg1->nC14 = 1;
        break;
    case 2:
    case 3:
    case 4:
    case 7:
    case 9:
        tLocal9 = *(Object_140740770_1*)(&pArg1->nBDC);
        pArg1->nC14 = 1;
        break;
    default:
#line 591 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SkillSelectButtonWidget.cpp"
        BC_ASSERT_WITH(false, "false", "\"Unhandled skill status\"", sub_0000000140742E00, "Unhandled skill status", &pArg2, &nLocal8);
        return false;
    }
    if (pArg1->nB88 && !(pLocal5->a24[1] & ((int*)gdwBitMasks)[0]))
    {
        void* pLocal10 = UnitGetRoom((UNIT*)pLocal1);
        if (pLocal10 && DungeonTestRoomTown((Room*)pLocal10))
        {
            tLocal9 = *(Object_140740770_1*)(&pArg1->nBCC);
            pArg1->nC14 = 1;
        }
    }
    int nLocal11 = -1;
    if (!sub_00000001409D5080((D2SkillStrc*)pArg2, &nLocal11, 0, 0, &pArg1->nC10))
    {
        pArg1->nC10 = sub_00000001409D7780(pArg2);
    }
    int nLocal12 = pLocal5->n00;
    sub_0000000140741C40((Object_140741C40*)pArg1);
    if (pArg1->pBF8)
    {
        int nLocal13 = sub_00000001404D2370(nArg3, nLocal12, nLocal11);
        bool nLocal14 = nLocal13 >= 0;
        ((Interface_140740770*)pArg1->pBF8)->vf10((unsigned char)nLocal14);
        if (nLocal14)
        {
            pArg1->nD94 = nLocal13;
            Object_140740770_6 tLocal15;
            InlineString16(&tLocal15);
            if (sub_0000000140336790())
            {
                if (GetRenderingToHD())
                {
                    Object_140740770_7 tLocal16;
                    String_000000014005D040(&tLocal15, sub_000000014051EA30(&tLocal16, nLocal13, 1));
                    FreeBuffer(*(Buffer*)(&tLocal16));
                }
            }
            else
            {
                int nLocal17 = sub_00000001404D22C0(nLocal13);
                nLocal14 = sub_00000001404D5820(nLocal17, 1);
                if (nLocal14)
                {
                    sub_0000000140387B90((LootFilterString*)(&tLocal15), sub_00000001404D5900(nLocal17, 1, 1));
                }
                else
                {
                    nLocal14 = sub_00000001404D5820(nLocal17, 0);
                    sub_0000000140387B90((LootFilterString*)(&tLocal15), sub_00000001404D5900(nLocal17, 0, 1));
                }
            }
            ((Interface_140740770*)pArg1->pBF8)->vf10((unsigned char)nLocal14);
            if (nLocal14)
            {
                void* pLocal18 = pArg1->pBF8;
                Object_140740770_8 tLocal19;
                ((sub_00000001403C03E0_Pair*)(&tLocal15))->Make(&tLocal19);
                sub_00000001415D8460((Object_1415D8460_1*)pLocal18, &tLocal19);
            }
            FreeBuffer(*(Buffer*)(&tLocal15));
        }
        else
        {
            pArg1->nD94 = -1;
        }
    }
    pArg1->nC08 = nLocal12;
    pArg1->nC0C = nLocal11;
    sub_0000000140741A80((sub_00000001415FBD30_Object*)pArg1, SKILLS_GetClassIdFromSkillId(nLocal6, pArg1->nC08));
    sub_0000000140741AD0((Object_140741AD0*)pArg1, (unsigned char)pLocal7->n06, pLocal7->n06 + 1);
    void* pLocal20 = &pArg1->n680;
    sub_0000000140744860((Object_140744860*)pLocal20, tLocal9);
    return true;
}
