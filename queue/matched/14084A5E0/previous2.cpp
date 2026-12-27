// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct Object_140384160;
struct D2SkillsTxt;
struct Object_1408594D0;
struct Object_140859B80;
struct Record_1400C5F30;
struct UNIT;
struct Object_14084A5E0;
struct Object_14084A5E0_1;
struct Object_14084A5E0_3;
struct Object_14084A5E0_4;
struct Object_14084A5E0_5;
struct Object_14084A5E0_6;
struct Object_14084A5E0_7;
struct Object_14084A5E0_8;
struct Object_14084A5E0_9;
struct Object_14084A5E0_10;
struct Object_14084A5E0_11;
struct Object_14084A5E0_12;
struct Object_14084A5E0_13;
struct Object_14084A5E0_14;
struct Object_14084A5E0_15;
struct Object_14084A5E0_16;
struct Object_14084A5E0_17;
struct Object_14084A5E0_18;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_14084A5E0
{
    char _unk0x00[0x38];
    unsigned short a38[3];
    unsigned char a3E[18];
    unsigned short a50[18];
    unsigned short a74[18];
    int a98[18];
    int aE0[1];
};
struct Object_14084A5E0_1
{
    ~Object_14084A5E0_1();   // 0x0000000140335510
    // iblis: differs a destructor
    long long _unk0x00[5];
};
struct D2SkillsTxt
{
    char _unk0x00[0x110];
    short n110;                         // 0x110
    char _unk0x112[0x172];
    unsigned char n284;                 // 0x284
};
struct Object_14084A5E0_3
{
    long long _unk0x00[128];
};
struct Object_14084A5E0_4
{
    char _unk0x00[0xBC];
    unsigned int nBC;                   // 0xBC
};
struct Object_14084A5E0_5
{
    long long _unk0x00[128];
};
struct Object_14084A5E0_6
{
    char _unk0x00[0x5C];
    int a5C[1];
};
struct Object_14084A5E0_7
{
    char _unk0x00[0xBC];
    unsigned int nBC;                   // 0xBC
};
struct Object_14084A5E0_8
{
    char _unk0x00[0x3A];
    unsigned short a3A[65];
    unsigned int nBC;                   // 0xBC
};
struct Object_14084A5E0_9
{
    long long _unk0x00[4];
};
struct Object_14084A5E0_10
{
    long long _unk0x00[128];
};
struct Object_14084A5E0_11
{
    long long _unk0x00[128];
};
struct Object_14084A5E0_12
{
    long long _unk0x00[26];
};
struct Object_14084A5E0_13
{
    long long _unk0x00[4];
};
struct Object_14084A5E0_14
{
    long long _unk0x00[4];
};
struct Object_14084A5E0_15
{
    long long _unk0x00[26];
};
struct Object_14084A5E0_16
{
    long long _unk0x00[26];
};
struct Object_14084A5E0_17
{
    long long _unk0x00[26];
};
struct Object_14084A5E0_18
{
    long long _unk0x00[26];
};

struct Class_1403BD260
{
    bool operator==(void*);   // 0x00000001403BD260
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* sub_000000014038E6C0(unsigned char, int);   // 0x000000014038E6C0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_0000000140406C30(char*, int);   // 0x0000000140406C30
void* sub_000000014040D210(void*, void*);   // 0x000000014040D210
void* sub_000000014040D240(void*, void*);   // 0x000000014040D240
void* sub_000000014040D2A0(void*, void*);   // 0x000000014040D2A0
int sub_00000001404C72F0(char(&)[0x400], char const*, ...);   // 0x00000001404C72F0
int sub_000000014084D780(unsigned char, int);   // 0x000000014084D780
int sub_000000014084E5C0(void*, int, unsigned char);   // 0x000000014084E5C0
void sub_000000014084E700(void*, int, int, unsigned char, unsigned char);   // 0x000000014084E700
void sub_000000014084E960(void*, unsigned short, int, unsigned char);   // 0x000000014084E960
void sub_000000014084EAD0(void*, unsigned short, int);   // 0x000000014084EAD0
void sub_000000014084EB10(void*, unsigned short, int, int);   // 0x000000014084EB10
void* SKILLDESC_AppendScaledRange(void*, unsigned short, unsigned short, int, int, int);   // 0x000000014084ECB0
void sub_000000014084EEF0(void*, unsigned short, int);   // 0x000000014084EEF0
void sub_000000014084EFC0(void*, unsigned short, int, unsigned char);   // 0x000000014084EFC0
void* SKILLDESC_AppendScaledValue(void*, unsigned short, unsigned short, int, int, unsigned char);   // 0x000000014084F080
void sub_000000014084F2B0(void*, unsigned short, int, unsigned char);   // 0x000000014084F2B0
void sub_000000014084F370(void*, unsigned short, unsigned short, int, unsigned char);   // 0x000000014084F370
void sub_000000014084F450(void*, unsigned short, unsigned short, int, int);   // 0x000000014084F450
void sub_000000014084F680(void*, unsigned short, unsigned short, int, unsigned char);   // 0x000000014084F680
void sub_000000014084F760(void*, unsigned short, unsigned short, int, int, unsigned char);   // 0x000000014084F760
void sub_000000014084F8B0(void*, unsigned short, unsigned short, int, int, unsigned char);   // 0x000000014084F8B0
void sub_000000014084F9E0(void*, unsigned short, int, int, unsigned char, unsigned char);   // 0x000000014084F9E0
void sub_000000014084FB30(void*, unsigned short, unsigned short, unsigned short, int, unsigned char);   // 0x000000014084FB30
void sub_000000014084FC30(void*, unsigned short, int);   // 0x000000014084FC30
void sub_000000014084FF70(void*, unsigned short, int);   // 0x000000014084FF70
void SKILLDESC_AppendManaCost(void*, unsigned short, D2SkillsTxt*, int, int, int);   // 0x00000001408501D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001408503A0(unsigned char, void*, void*, int, D2SkillsTxt*, int);   // 0x00000001408503A0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140857D80(unsigned char, void*, unsigned short, int, int, int);   // 0x0000000140857D80
void sub_0000000140857F40(void*, int, int, int, unsigned short);   // 0x0000000140857F40
void sub_0000000140858070(unsigned char, void*, void*, int, D2SkillsTxt*, int, unsigned short);   // 0x0000000140858070
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140858130(unsigned char, UNIT*, void*, int, void*, int, int, unsigned short);   // 0x0000000140858130
void sub_00000001408581F0(unsigned char, void*, void*, int, void*, int, int, int);   // 0x00000001408581F0
void SKILLDESC_AddToHit(UNIT*, void*, int, void*, int);   // 0x00000001408583C0
void sub_0000000140858560(unsigned char, UNIT*, void*, int, D2SkillsTxt*, int, int);   // 0x0000000140858560
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140858680(unsigned char, void*, void*, int, D2SkillsTxt*, int);   // 0x0000000140858680
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140858760(unsigned char, void*, void*, int, D2SkillsTxt*, int);   // 0x0000000140858760
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140858850(unsigned char, void*, void*, int, D2SkillsTxt*, int);   // 0x0000000140858850
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140858920(void*, unsigned short, unsigned short, int, unsigned char, unsigned char);   // 0x0000000140858920
void sub_0000000140858B10(void*, unsigned short, unsigned short, int, int, unsigned char, unsigned char);   // 0x0000000140858B10
void sub_0000000140858D10(void*, unsigned short, unsigned short, int, int, unsigned char);   // 0x0000000140858D10
void* sub_0000000140858F10(void*, unsigned short, unsigned short);   // 0x0000000140858F10
void sub_0000000140859030(void*, unsigned short, unsigned short, int, unsigned char, unsigned char);   // 0x0000000140859030
void sub_0000000140859220(void*, unsigned short, unsigned short, int, int);   // 0x0000000140859220
void sub_0000000140859410(void*, unsigned short, int);   // 0x0000000140859410
void SKILLDESC_AddSummonDamage(void*, void*, int, Object_1408594D0*, int, int);   // 0x00000001408594D0
// iblis: differs the caller passes 6 arguments
void sub_00000001408597A0(UNIT*, void*, int, D2SkillsTxt*, unsigned short, int, int, int);   // 0x00000001408597A0
// iblis: differs the types here are placeholders, and the code is the same
void* SKILLDESC_AddNextLevelParam(unsigned char, void*, int, int);   // 0x0000000140859960
void sub_0000000140859A00(unsigned char, void*, void*, int, D2SkillsTxt*, int);   // 0x0000000140859A00
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140859B80(void*, void*, int, Object_140859B80*, unsigned short, int);   // 0x0000000140859B80
void* sub_0000000140859FB0(void*, void*, int, unsigned short);   // 0x0000000140859FB0
void sub_000000014085A630(void*, void*, D2SkillsTxt*, unsigned short, unsigned short, unsigned char);   // 0x000000014085A630
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014085F430(void*, void*, void*, int);   // 0x000000014085F430
void sub_000000014085F480(void*, void*, void*, int, int);   // 0x000000014085F480
void sub_000000014085F4E0(void*, void*, int, int);   // 0x000000014085F4E0
int sub_000000014085F530(char(&)[0xC8], char const*, ...);   // 0x000000014085F530
int SKILLS_GetMinPhysDamage(unsigned char, void*, int, int, int);   // 0x00000001409D6B20
int SKILLS_GetMaxPhysDamage(unsigned char, void*, int, int, int);   // 0x00000001409D6D40
int sub_0000000140AE7410(unsigned char, void*, void*, unsigned int, int, int);   // 0x0000000140AE7410
int sub_0000000140AE76A0(unsigned char, void*, unsigned int, int, int);   // 0x0000000140AE76A0
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value

// 0x000000014084A5E0
bool sub_000000014084A5E0(unsigned char nArg1, void* pArg2, void* pArg3, D2SkillsTxt* pArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9, unsigned char nArg10)
{
    if (!pArg4)
    {
        return false;
    }
    Object_14084A5E0* pLocal1 = (Object_14084A5E0*)sub_000000014038E6C0(nArg1, nArg5);
    if (!pLocal1)
    {
        return false;
    }
    int nLocal2 = sub_0000000140AE76A0(nArg1, pArg2, pLocal1->a98[nArg8], nArg5, nArg6);
    int nLocal3 = sub_0000000140AE76A0(nArg1, pArg2, pLocal1->aE0[nArg8], nArg5, nArg6);
    unsigned short nLocal4 = pLocal1->a50[nArg8];
    unsigned short nLocal5 = pLocal1->a74[nArg8];
    Object_14084A5E0_1 tLocal6;
    unsigned char nLocal7;
    String_143E5C680(&tLocal6, pArg3, (unsigned long long)Allocator_143E5C680(&nLocal7));
    switch ((int)pLocal1->a3E[nArg8])
    {
    case 1:
        SKILLDESC_AppendManaCost(pArg3, nLocal4, (D2SkillsTxt*)pArg4, nArg6, nLocal2, nArg7);
        break;
    case 2:
#line 3580 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506 && nLocal5 != 0x1506, "stringIndex1 != strdummy && stringIndex2 != strdummy");
        sub_000000014084F680(pArg3, nLocal4, nLocal5, nLocal2, 1);
        break;
    case 3:
#line 3584 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506 && nLocal5 != 0x1506, "stringIndex1 != strdummy && stringIndex2 != strdummy");
        sub_000000014084F680(pArg3, nLocal4, nLocal5, nLocal2, 0);
        break;
    case 4:
#line 3588 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        sub_000000014084EFC0(pArg3, nLocal4, nLocal2, 1);
        break;
    case 5:
#line 3592 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        sub_000000014084EFC0(pArg3, nLocal4, nLocal2, 0);
        break;
    case 6:
#line 3596 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        sub_000000014084F2B0(pArg3, nLocal4, nLocal2, 1);
        break;
    case 7:
#line 3600 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        sub_000000014084F2B0(pArg3, nLocal4, nLocal2, 0);
        break;
    case 8:
        if (nLocal4 != 0x1506)
        {
            sub_000000014040D240(pArg3, sub_0000000140F44550(nLocal4));
        }
        if (nLocal5 != 0x1506)
        {
            sub_000000014040D240(pArg3, sub_0000000140F44550(nLocal5));
        }
        SKILLDESC_AddToHit((UNIT*)pArg2, pArg3, nArg5, pArg4, nArg6);
        break;
    case 9:
        if (nLocal4 != 0x1506)
        {
            sub_000000014040D240(pArg3, sub_0000000140F44550(nLocal4));
        }
        if (nLocal5 != 0x1506)
        {
            sub_000000014040D240(pArg3, sub_0000000140F44550(nLocal5));
        }
        sub_00000001408581F0(nArg1, pArg2, pArg3, nArg5, pArg4, nArg6, nLocal2, nLocal3);
        break;
    case 10:
        if (nLocal4 != 0x1506)
        {
            sub_000000014040D240(pArg3, sub_0000000140F44550(nLocal4));
        }
        if (nLocal5 != 0x1506)
        {
            sub_000000014040D240(pArg3, sub_0000000140F44550(nLocal5));
        }
        sub_0000000140858070(nArg1, pArg2, pArg3, nArg5, (D2SkillsTxt*)pArg4, nArg6, 0);
        break;
    case 11:
        if (nLocal4 != 0x1506)
        {
            sub_000000014040D240(pArg3, sub_0000000140F44550(nLocal4));
        }
        if (nLocal5 != 0x1506)
        {
            sub_000000014040D240(pArg3, sub_0000000140F44550(nLocal5));
        }
        sub_00000001408503A0(nArg1, pArg2, pArg3, nArg5, (D2SkillsTxt*)pArg4, nArg6);
        break;
    case 12:
        if (nLocal5 != 0x1506)
        {
            sub_000000014040D240(pArg3, sub_0000000140F44550(nLocal5));
        }
#line 3652 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        sub_000000014084E960(pArg3, nLocal4, nLocal2, 0);
        break;
    case 13:
    {
#line 3656 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(pArg4->n110 >= 0, "skillData->wSummon >= 0");
#line 3657 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        if (nLocal4 == 0x1506)
        {
            return false;
        }
        sub_0000000140857D80(nArg1, pArg3, nLocal4, pArg4->n110, nLocal2, nLocal3);
        break;
    }
    case 14:
        if (nLocal4 != 0x1506)
        {
            sub_000000014040D240(pArg3, sub_0000000140F44550(nLocal4));
        }
        if (nLocal5 != 0x1506)
        {
            sub_000000014040D240(pArg3, sub_0000000140F44550(nLocal5));
        }
        sub_0000000140858760(nArg1, pArg2, pArg3, nArg5, (D2SkillsTxt*)pArg4, nArg6);
        break;
    case 15:
#line 3676 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506 && nLocal5 != 0x1506, "stringIndex1 != strdummy && stringIndex2 != strdummy");
        sub_000000014040D240(pArg3, sub_0000000140F44550(nLocal4));
        sub_000000014040D240(pArg3, StrGetStringByKey(Object_140384160((void*)"colon")));
        sub_000000014040D240(pArg3, StrGetStringByKey(Object_140384160((void*)"space")));
        sub_000000014040D240(pArg3, sub_0000000140F44550(nLocal5));
        sub_000000014040D240(pArg3, StrGetStringByKey(Object_140384160((void*)"newline")));
        break;
    case 16:
        sub_000000014084EB10(pArg3, 0x10B0, nLocal2, nLocal3);
        break;
    case 17:
        if (nLocal5 != 0x1506)
        {
            sub_000000014040D240(pArg3, sub_0000000140F44550(nLocal5));
        }
#line 3691 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        sub_000000014084F760(pArg3, nLocal4, 0x10BE, nLocal2, nLocal3, 0);
        break;
    case 18:
#line 3695 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        Object_14084A5E0_3 tLocal9;
        sub_000000014040D2A0(&tLocal9, sub_0000000140F44550(nLocal4));
        if (nLocal2 > 0)
        {
            sub_0000000140406C30((char*)(&tLocal9), nLocal2);
        }
        sub_000000014040D240(pArg3, &tLocal9);
        sub_000000014040D2A0(&tLocal9, StrGetStringByKey(Object_140384160((void*)"newline")));
        sub_0000000140406C30((char*)(&tLocal9), nArg9);
        sub_000000014040D240(pArg3, &tLocal9);
        break;
    case 19:
        if (nLocal5 != 0x1506)
        {
            sub_000000014040D240(pArg3, sub_0000000140F44550(nLocal5));
        }
#line 3714 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        sub_000000014084FC30(pArg3, nLocal4, nLocal2);
        break;
    case 20:
#line 3718 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506 && nLocal5 != 0x1506, "stringIndex1 != strdummy && stringIndex2 != strdummy");
        sub_000000014084FB30(pArg3, nLocal4, 0x10B3, nLocal5, nLocal2, 1);
        break;
    case 21:
#line 3722 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506 && nLocal5 != 0x1506, "stringIndex1 != strdummy && stringIndex2 != strdummy");
        sub_000000014084FB30(pArg3, nLocal4, 0x10B3, nLocal5, nLocal2, 0);
        break;
    case 22:
#line 3726 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT((short)pLocal1->a38[0] >= 0, "skillDesc->wDescMissile[0] >= 0");
        sub_0000000140858560(nArg1, (UNIT*)pArg2, pArg3, nArg5, (D2SkillsTxt*)pArg4, (short)pLocal1->a38[0], nArg6);
        break;
    case 23:
    {
        int nLocal10 = (short)pLocal1->a38[0];
        Object_14084A5E0_8* missileStats = (Object_14084A5E0_8*)sub_00000001403A81B0(nArg1, nLocal10);
#line 3733 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(missileStats, "missileStats");
        if (!missileStats)
        {
            return false;
        }
        int nLocal13 = sub_0000000140AE7410(nArg1, 0, pArg2, missileStats->nBC, nLocal10, nArg6);
#line 3739 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        sub_000000014084E960(pArg3, nLocal4, nLocal13, 0);
        break;
    }
    case 24:
        if (nLocal5 != 0x1506)
        {
            sub_000000014040D240(pArg3, sub_0000000140F44550(nLocal5));
        }
#line 3748 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        sub_0000000140858070(nArg1, pArg2, pArg3, nArg5, (D2SkillsTxt*)pArg4, nArg6, nLocal4);
        break;
    case 25:
#line 3752 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        Object_14084A5E0_5 tLocal14;
        sub_000000014040D2A0(&tLocal14, sub_0000000140F44550(nLocal4));
        if (nLocal5 != 0x1506)
        {
            sub_000000014040D210(&tLocal14, sub_0000000140F44550(nLocal5));
        }
        if (nLocal2 > 0)
        {
            sub_0000000140406C30((char*)(&tLocal14), nLocal2);
        }
        sub_000000014040D240(pArg3, &tLocal14);
        sub_000000014040D2A0(&tLocal14, StrGetStringByKey(Object_140384160((void*)"newline")));
        sub_0000000140406C30((char*)(&tLocal14), nArg9);
        sub_000000014040D240(pArg3, &tLocal14);
        break;
    case 26:
        if (nLocal4 != 0x1506)
        {
            sub_000000014040D240(pArg3, sub_0000000140F44550(nLocal4));
        }
        if (nLocal5 != 0x1506)
        {
            sub_000000014040D240(pArg3, sub_0000000140F44550(nLocal5));
        }
        sub_0000000140858850(nArg1, pArg2, pArg3, nArg5, (D2SkillsTxt*)pArg4, nArg6);
        break;
    case 27:
        if (nLocal4 != 0x1506)
        {
            sub_000000014040D240(pArg3, sub_0000000140F44550(nLocal4));
        }
        if (nLocal5 != 0x1506)
        {
            sub_000000014040D240(pArg3, sub_0000000140F44550(nLocal5));
        }
        sub_0000000140858680(nArg1, pArg2, pArg3, nArg5, (D2SkillsTxt*)pArg4, nArg6);
        break;
    case 28:
    {
        Object_14084A5E0_8* missileStats = (Object_14084A5E0_8*)sub_00000001403A81B0(nArg1, (short)pLocal1->a38[0]);
#line 3795 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(missileStats, "missileStats");
        if (!missileStats)
        {
            return false;
        }
        sub_000000014084FC30(pArg3, 0x10AE, ((Object_14084A5E0_6*)missileStats)->a5C[0]);
        break;
    }
    case 29:
    {
        int nLocal17 = (short)pLocal1->a38[0];
        Object_14084A5E0_8* missileStats = (Object_14084A5E0_8*)sub_00000001403A81B0(nArg1, nLocal17);
#line 3807 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(missileStats, "missileStats");
        if (!missileStats)
        {
            return false;
        }
        if (nLocal4 != 0x1506)
        {
            sub_000000014040D240(pArg3, sub_0000000140F44550(nLocal4));
        }
        int nLocal20 = (sub_0000000140AE7410(nArg1, 0, pArg2, missileStats->nBC, nLocal17, nArg6 - 1) << 1) / 3;
        sub_000000014084F2B0(pArg3, 0x10B6, nLocal20, 0);
        break;
    }
    case 30:
    {
        Object_14084A5E0_8* missileStats = (Object_14084A5E0_8*)sub_00000001403A81B0(nArg1, (short)pLocal1->a38[0]);
#line 3823 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(missileStats, "missileStats");
        if (!missileStats)
        {
            return false;
        }
        int nLocal23 = (short)missileStats->a3A[0];
        void* pLocal24 = sub_00000001403A81B0(nArg1, nLocal23);
        if (!pLocal24)
        {
            return false;
        }
        int nLocal26 = sub_0000000140AE7410(nArg1, 0, pArg2, missileStats->nBC, nLocal23, nArg6);
#line 3835 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        sub_000000014084E960(pArg3, nLocal4, nLocal26, 0);
        break;
    }
    case 31:
    {
        int nLocal27 = sub_000000014084D780(nArg1, nLocal2);
#line 3842 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        if (nLocal4 == 0x1506)
        {
            return false;
        }
        sub_000000014084F450(pArg3, nLocal4, nLocal5, nLocal27, nLocal3);
        break;
        break;
    }
    case 32:
#line 3853 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506 && nLocal5 != 0x1506, "stringIndex1 != strdummy && stringIndex2 != strdummy");
        sub_000000014040D240(pArg3, sub_0000000140F44550(nLocal4));
        sub_000000014084F680(pArg3, nLocal5, 0x10B3, nLocal2, 1);
        break;
    case 33:
#line 3860 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506 && nLocal5 != 0x1506, "stringIndex1 != strdummy && stringIndex2 != strdummy");
        if (nArg6 > 1)
        {
            sub_000000014040D240(pArg3, sub_0000000140F44550(nLocal4));
            sub_000000014040D240(pArg3, sub_0000000140F44550(nLocal5));
            sub_000000014040D240(pArg3, StrGetStringByKey(Object_140384160((void*)"newline")));
        }
        break;
    case 34:
    {
#line 3870 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        if (nLocal4 == 0x1506)
        {
            return false;
        }
        sub_0000000140859B80(pArg2, pArg3, nArg5, (Object_140859B80*)pArg4, nLocal4, nArg6);
        break;
    }
    case 35:
#line 3879 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        sub_000000014040D240(pArg3, sub_0000000140F44550(nLocal4));
        sub_000000014040D240(pArg3, StrGetStringByKey(Object_140384160((void*)"colon")));
        sub_000000014040D240(pArg3, StrGetStringByKey(Object_140384160((void*)"space")));
        Object_14084A5E0_9 tLocal30;
        sub_000000014084E700(&tLocal30, nLocal2, nLocal3, 0, 0);
        sub_000000014040D240(pArg3, &tLocal30);
        sub_000000014040D240(pArg3, StrGetStringByKey(Object_140384160((void*)"newline")));
        break;
    case 36:
    {
#line 3892 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        if (nLocal4 == 0x1506)
        {
            return false;
        }
        sub_000000014084F450(pArg3, nLocal4, nLocal5, nLocal2, nLocal3);
        break;
    }
    case 37:
#line 3900 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        sub_000000014084FF70(pArg3, nLocal4, nLocal2);
        break;
    case 38:
#line 3904 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506 && nLocal5 != 0x1506, "stringIndex1 != strdummy && stringIndex2 != strdummy");
        sub_000000014084F760(pArg3, nLocal4, nLocal5, nLocal2, nLocal3, 0);
        break;
    case 39:
        SKILLDESC_AddSummonDamage(pArg2, pArg3, nArg5, (Object_1408594D0*)pArg4, nArg6, nArg7);
        break;
    case 40:
    {
#line 3912 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506 && nLocal5 != 0x1506, "stringIndex1 != strdummy && stringIndex2 != strdummy");
        if (nLocal4 == 0x1506)
        {
            return false;
        }
        void* pLocal33 = sub_0000000140F44550(nLocal5);
        void* pLocal34 = sub_0000000140F44550(nLocal4);
            Object_14084A5E0_10 tLocal35;
        sub_00000001404C72F0(*(char(*)[0x400])&tLocal35, (char const*)pLocal34, pLocal33);
        if (nLocal2 > 0)
        {
            sub_0000000140406C30((char*)(&tLocal35), nLocal2);
        }
        sub_000000014040D240(pArg3, &tLocal35);
        sub_000000014040D2A0(&tLocal35, StrGetStringByKey(Object_140384160((void*)"newline")));
        sub_0000000140406C30((char*)(&tLocal35), nArg9);
        sub_000000014040D240(pArg3, &tLocal35);
        break;
    }
    case 41:
    {
#line 3930 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(pArg4->n110 >= 0, "skillData->wSummon >= 0");
#line 3931 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        if (nLocal4 == 0x1506)
        {
            return false;
        }
        sub_00000001408597A0((UNIT*)pArg2, pArg3, nArg5, (D2SkillsTxt*)pArg4, nLocal4, pArg4->n110, nLocal2, nLocal3);
        break;
    }
    case 42:
#line 3939 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        sub_0000000140858B10(pArg3, nLocal4, nLocal5, nLocal2, nLocal3, 1, 0);
        break;
    case 43:
        SKILLDESC_AppendScaledRange(pArg3, nLocal4, nLocal5, nLocal2, nLocal3, 10);
        break;
    case 44:
        SKILLDESC_AppendScaledRange(pArg3, nLocal4, nLocal5, nLocal2, nLocal3, 100);
        break;
    case 45:
        SKILLDESC_AddNextLevelParam(nArg1, pArg3, nArg5, nArg6);
        break;
    case 46:
    {
        if (!nLocal3)
        {
            return false;
        }
#line 3958 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506 && nLocal5 != 0x1506, "stringIndex1 != strdummy && stringIndex2 != strdummy");
        if (nLocal4 == 0x1506)
        {
            return false;
        }
        void* pLocal39 = sub_0000000140F44550(nLocal5);
        void* pLocal40 = sub_0000000140F44550(nLocal4);
            Object_14084A5E0_11 tLocal41;
        sub_00000001404C72F0(*(char(*)[0x400])&tLocal41, (char const*)pLocal40, pLocal39);
        if (nLocal2 > 0)
        {
            sub_0000000140406C30((char*)(&tLocal41), nLocal2);
        }
        sub_000000014040D240(pArg3, &tLocal41);
        sub_000000014040D2A0(&tLocal41, StrGetStringByKey(Object_140384160((void*)"newline")));
        sub_0000000140406C30((char*)(&tLocal41), nArg9);
        sub_000000014040D240(pArg3, &tLocal41);
        break;
    }
    case 47:
#line 3976 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        sub_000000014084F9E0(pArg3, nLocal4, nLocal2, nLocal3, 0, 0);
        break;
    case 48:
        sub_0000000140859A00(nArg1, pArg2, pArg3, nArg5, (D2SkillsTxt*)pArg4, nArg6);
        break;
    case 49:
    {
        int nLocal42 = SKILLS_GetMinPhysDamage(nArg1, pArg2, nArg5, nArg6, 1) >> 8;
        int nLocal43 = SKILLS_GetMaxPhysDamage(nArg1, pArg2, nArg5, nArg6, 1) >> 8;
#line 3986 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        sub_000000014084F9E0(pArg3, nLocal4, nLocal42, nLocal43, 1, 1);
        break;
    }
    case 50:
#line 3991 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        sub_0000000140858130(nArg1, (UNIT*)pArg2, pArg3, nArg5, pArg4, (short)pLocal1->a38[0], nArg6, nLocal4);
        break;
    case 51:
        sub_000000014084EEF0(pArg3, nLocal4, nLocal2);
        break;
    case 52:
        sub_000000014084F760(pArg3, nLocal4, nLocal5, nLocal2, nLocal3, 1);
        break;
    case 53:
    case 54:
    case 55:
    case 56:
    {
#line 4005 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        sub_0000000140859FB0(pArg3, pArg2, nArg5, nLocal4);
        return false;
    }
    case 57:
#line 4009 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        sub_000000014084EAD0(pArg3, nLocal4, nLocal2);
        break;
    case 58:
#line 4013 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506 && nLocal5 != 0x1506, "stringIndex1 != strdummy && stringIndex2 != strdummy");
        sub_000000014084F8B0(pArg3, nLocal4, nLocal5, nLocal2, nLocal3, 1);
        break;
    case 59:
        if (nLocal5 != 0x1506)
        {
            sub_000000014040D240(pArg3, sub_0000000140F44550(nLocal5));
        }
#line 4021 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        sub_0000000140857F40(pArg3, nLocal2, nLocal3, pArg4->n284, nLocal4);
        break;
    case 60:
    {
        if (!nLocal3)
        {
            nLocal3 = 10;
        }
        SKILLDESC_AppendScaledValue(pArg3, nLocal4, nLocal5, nLocal2, nLocal3, 1);
        break;
    }
    case 61:
    {
        if (!nLocal3)
        {
            nLocal3 = 10;
        }
        SKILLDESC_AppendScaledValue(pArg3, nLocal4, nLocal5, nLocal2, nLocal3, 0);
        break;
    }
    case 62:
#line 4039 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506 && nLocal5 != 0x1506, "stringIndex1 != strdummy && stringIndex2 != strdummy");
        sub_000000014084F8B0(pArg3, nLocal4, nLocal5, nLocal2, nLocal3, 0);
        break;
    case 63:
#line 4043 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        sub_0000000140858920(pArg3, nLocal4, nLocal5, nLocal2, 1, 1);
        break;
    case 64:
#line 4047 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        sub_0000000140858D10(pArg3, nLocal4, nLocal5, nLocal2, nLocal3, 1);
        break;
    case 65:
#line 4051 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506 && nLocal5 != 0x1506, "stringIndex1 != strdummy && stringIndex2 != strdummy");
        sub_0000000140858F10(pArg3, nLocal4, nLocal5);
        break;
    case 66:
        sub_0000000140859410(pArg3, nLocal4, nLocal2);
        break;
    case 67:
        sub_0000000140858920(pArg3, nLocal4, nLocal5, nLocal2, 1, 0);
        break;
    case 68:
        sub_000000014084F370(pArg3, nLocal4, nLocal5, nLocal2, 0);
        break;
    case 69:
#line 4064 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        sub_0000000140859030(pArg3, nLocal4, nLocal5, nLocal2, 0, 0);
        break;
    case 70:
#line 4069 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506 && nLocal5 != 0x1506, "stringIndex1 != strdummy && stringIndex2 != strdummy");
        sub_000000014040D240(pArg3, sub_0000000140F44550(nLocal4));
        sub_000000014084EFC0(pArg3, nLocal5, nLocal2, 1);
        break;
    case 71:
    {
#line 4076 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506 && nLocal5 != 0x1506, "stringIndex1 != strdummy && stringIndex2 != strdummy");
        if (nLocal4 == 0x1506 || nLocal5 == 0x1506)
        {
            return false;
        }
            Object_14084A5E0_12 tLocal46;
        sub_000000014085F530(*(char(*)[0xC8])&tLocal46, (char const*)sub_0000000140F44550(nLocal5), nLocal2);
        sub_000000014040D240(pArg3, sub_0000000140F44550(nLocal4));
        sub_000000014040D240(pArg3, StrGetStringByKey(Object_140384160((void*)"colon")));
        sub_000000014040D240(pArg3, StrGetStringByKey(Object_140384160((void*)"space")));
        sub_000000014040D240(pArg3, &tLocal46);
        sub_000000014040D240(pArg3, StrGetStringByKey(Object_140384160((void*)"newline")));
        break;
    }
    case 72:
    {
#line 4094 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        if (!nLocal2 || nLocal3 <= 0)
        {
            return false;
        }
            Object_14084A5E0_13 tLocal48;
        sub_000000014084E5C0(&tLocal48, nLocal2, 1);
        sub_000000014040D240(pArg3, &tLocal48);
        sub_000000014040D240(pArg3, sub_0000000140F44550(0xFA0));
        sub_000000014084E5C0(&tLocal48, nLocal3, 0);
        sub_000000014040D240(pArg3, &tLocal48);
        sub_000000014040D240(pArg3, StrGetStringByKey(Object_140384160((void*)"space")));
        sub_000000014040D240(pArg3, sub_0000000140F44550(nLocal4));
        sub_000000014040D240(pArg3, StrGetStringByKey(Object_140384160((void*)"newline")));
        break;
    }
    case 73:
    {
#line 4113 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        if (!nLocal2 || nLocal3 <= 0)
        {
            return false;
        }
            Object_14084A5E0_14 tLocal50;
        sub_000000014084E5C0(&tLocal50, nLocal2, 0);
        sub_000000014040D240(pArg3, &tLocal50);
        sub_000000014040D240(pArg3, sub_0000000140F44550(0xFA0));
        sub_000000014084E5C0(&tLocal50, nLocal3, 0);
        sub_000000014040D240(pArg3, &tLocal50);
        sub_000000014040D240(pArg3, StrGetStringByKey(Object_140384160((void*)"space")));
        sub_000000014040D240(pArg3, sub_0000000140F44550(nLocal4));
        sub_000000014040D240(pArg3, StrGetStringByKey(Object_140384160((void*)"newline")));
        break;
    }
    case 74:
    {
#line 4132 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        if (nLocal4 == 0x1506)
        {
            return false;
        }
        if (!nLocal2)
        {
            return false;
        }
            Object_14084A5E0_15 tLocal53;
        sub_000000014085F530(*(char(*)[0xC8])&tLocal53, (char const*)sub_0000000140F44550(nLocal4), nLocal2);
        sub_000000014040D240(pArg3, &tLocal53);
        sub_000000014040D240(pArg3, StrGetStringByKey(Object_140384160((void*)"newline")));
        break;
    }
    case 75:
    {
#line 4151 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        if (nLocal4 == 0x1506)
        {
            return false;
        }
            Object_14084A5E0_16 tLocal55;
        sub_000000014085F4E0(&tLocal55, sub_0000000140F44550(nLocal4), nLocal2, nLocal3);
        sub_000000014040D240(pArg3, &tLocal55);
        sub_000000014040D240(pArg3, StrGetStringByKey(Object_140384160((void*)"newline")));
        break;
    }
    case 76:
    {
#line 4165 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506 && nLocal5 != 0x1506, "stringIndex1 != strdummy && stringIndex2 != strdummy");
        if (nLocal4 == 0x1506 || nLocal5 == 0x1506)
        {
            return false;
        }
        void* pLocal57 = sub_0000000140F44550(nLocal5);
        void* pLocal58 = sub_0000000140F44550(nLocal4);
            Object_14084A5E0_17 tLocal59;
        sub_000000014085F430(&tLocal59, pLocal58, pLocal57, nLocal2);
        sub_000000014040D240(pArg3, &tLocal59);
        sub_000000014040D240(pArg3, StrGetStringByKey(Object_140384160((void*)"newline")));
        break;
    }
    case 77:
    {
#line 4179 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506 && nLocal5 != 0x1506, "stringIndex1 != strdummy && stringIndex2 != strdummy");
        if (nLocal4 == 0x1506 || nLocal5 == 0x1506)
        {
            return false;
        }
        void* pLocal61 = sub_0000000140F44550(nLocal5);
        void* pLocal62 = sub_0000000140F44550(nLocal4);
            Object_14084A5E0_18 tLocal63;
        sub_000000014085F480(&tLocal63, pLocal62, pLocal61, nLocal2, nLocal3);
        sub_000000014040D240(pArg3, &tLocal63);
        sub_000000014040D240(pArg3, StrGetStringByKey(Object_140384160((void*)"newline")));
        break;
    }
    case 78:
#line 4193 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        sub_000000014085A630(pArg3, pArg2, (D2SkillsTxt*)pArg4, nLocal4, nLocal5, nArg10);
        break;
    case 79:
    {
#line 4198 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506 && nLocal5 != 0x1506, "stringIndex1 != strdummy && stringIndex2 != strdummy");
        if (nLocal4 == 0x1506 || nLocal5 == 0x1506)
        {
            return false;
        }
        sub_0000000140859220(pArg3, nLocal4, nLocal5, nLocal2, nLocal3);
        break;
    }
    default:
    {
        return false;
    }
    }
    if (((Class_1403BD260*)(&tLocal6))->operator==(pArg3))
    {
        return false;
    }
    return true;
}
