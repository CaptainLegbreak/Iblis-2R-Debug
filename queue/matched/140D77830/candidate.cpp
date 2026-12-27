// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include <initializer_list>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2PlayerDataStrc;
struct D2SkillListStrc;
struct D2SkillsTxt;
struct D2SkillStrc;
struct Object_1409D5AE0;
struct D2PlayerPetListStrc;
struct Object_140D79840_1;
struct UNIT;
struct Object_140D77830_1;
struct D2GameStrc;
struct Object_140D77830_4;
struct Object_140D77830_5;
struct D2PlayerDataStrc
{
    char _unk0x00[0x98];
    void* pPetList;                     // 0x98
};
struct Object_140D77830_1
{
    long long _unk0x00[14];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2SkillsTxt
{
    char _unk0x00[0x112];
    char n112;                          // 0x112
    char _unk0x113[0x1];
    unsigned int n114;                  // 0x114
};
struct Object_140D77830_4
{
    int n00;                            // 0x00
};
struct Object_140D77830_5
{
    char _unk0x00[0xE];
    short n0E;                          // 0x0E
};

struct Object_140958DA0
{
    void* sub_0000000140ACE690(unsigned long long, void*);   // 0x0000000140ACE690
    void* _unk0x00[1];
};
struct Class_140597370
{
    void* operator[](void*);   // 0x0000000140597370
    void* _unk0x00[1];
};
void* sub_0000000140383E60(void*);   // 0x0000000140383E60
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_0000000140512730(unsigned char, int);   // 0x0000000140512730
// iblis: differs the caller takes 8 bytes
int DataTablesGetNumPetTypes(unsigned char);   // 0x000000014069E2F0
void* sub_00000001409D4850(D2SkillStrc*);   // 0x00000001409D4850
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409D48C0(void**);   // 0x00000001409D48C0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2SkillListStrc* UNITS_GetSkillList(UNIT*);   // 0x00000001409F5D10
int sub_0000000140AE7590(unsigned char, void*, unsigned int, int, int);   // 0x0000000140AE7590
void* sub_0000000140D78CD0(unsigned char, D2PlayerPetListStrc*, int);   // 0x0000000140D78CD0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140D79840(void*, void*, Object_140D79840_1*);   // 0x0000000140D79840
void sub_0000000140D79B50(void*, void*, int, int);   // 0x0000000140D79B50
void sub_0000000140D7D0F0(void*, std::initializer_list<int>, void*);   // 0x0000000140D7D0F0
// iblis: differs a list of elements is passed
void sub_0000000140D7D2F0(void*);   // 0x0000000140D7D2F0

// 0x0000000140D77830
void sub_0000000140D77830(D2GameStrc* pArg1, void* pArg2)
{
    if (!pArg2 || UnitGetType((UNIT*)pArg2))
    {
        return;
    }
    D2PlayerDataStrc* pLocal1 = (D2PlayerDataStrc*)UnitGetPlayerInfo((UNIT*)pArg2);
    if (!pLocal1)
    {
        return;
    }
    void* pLocal2 = pLocal1->pPetList;
    if (!pLocal2)
    {
        return;
    }
    void* hSkillInfo = UNITS_GetSkillList((UNIT*)pArg2);
#line 1187 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
    D2_ASSERT_TEXT(hSkillInfo, "hSkillInfo");
    if (!hSkillInfo)
    {
        return;
    }
    Object_140D77830_1 tLocal4;
    unsigned char nLocal5;
    sub_0000000140D7D0F0(&tLocal4, std::initializer_list<int>{ 0 }, sub_0000000140383E60(&nLocal5));
    int nLocal6 = 0;
    ((Object_140958DA0*)(&tLocal4))->sub_0000000140ACE690((long long)DataTablesGetNumPetTypes(pArg1->gameVersion), &nLocal6);
    void* pLocal7 = sub_00000001409D48C0((void**)hSkillInfo);
    while (pLocal7)
    {
        void* pLocal8 = sub_00000001409D4850((D2SkillStrc*)pLocal7);
        int nLocal9 = sub_00000001409D54B0(pLocal7, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp", 0x4B1);
        int nLocal10 = SkillsGetLevel((UNIT*)pArg2, (Object_1409D5AE0*)pLocal7, 1, 0);
        pLocal7 = pLocal8;
        D2SkillsTxt* pLocal11 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal9);
        if (!pLocal11 || pLocal11->n114 == -1)
        {
            continue;
        }
        if (pLocal11->n112 <= 0 || pLocal11->n112 >= DataTablesGetNumPetTypes(pArg1->gameVersion))
        {
            continue;
        }
        int nLocal12 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, pLocal11->n114, nLocal9, nLocal10);
        nLocal12 = nLocal12 < 1 ? 1 : nLocal12;
        if (nLocal12 > ((Object_140D77830_4*)((Class_140597370*)(&tLocal4))->operator[]((void*)(unsigned long long)(unsigned int)(unsigned char)pLocal11->n112))->n00)
        {
            ((Object_140D77830_4*)((Class_140597370*)(&tLocal4))->operator[]((void*)(unsigned long long)(unsigned int)(unsigned char)pLocal11->n112))->n00 = nLocal12;
            sub_0000000140D79B50(pArg1, pArg2, pLocal11->n112, nLocal12);
        }
    }
    int nLocal13 = 0;
    for (; nLocal13 < DataTablesGetNumPetTypes(pArg1->gameVersion); ++nLocal13)
    {
        if (((Object_140D77830_4*)((Class_140597370*)(&tLocal4))->operator[]((void*)(long long)nLocal13))->n00 > 0)
        {
            continue;
        }
        Object_140D77830_5* pLocal14 = (Object_140D77830_5*)sub_0000000140512730(pArg1->gameVersion, nLocal13);
        if (!pLocal14)
        {
            continue;
        }
        sub_0000000140D79B50(pArg1, pArg2, nLocal13, pLocal14->n0E);
    }
    int nLocal15 = 0;
    for (; nLocal15 < DataTablesGetNumPetTypes(pArg1->gameVersion); ++nLocal15)
    {
        int nLocal16 = nLocal15;
        void* pLocal17 = sub_0000000140D78CD0(pArg1->gameVersion, (D2PlayerPetListStrc*)pLocal2, nLocal16);
        sub_0000000140D79840(pArg1, pArg2, (Object_140D79840_1*)pLocal17);
    }
    sub_0000000140D7D2F0(&tLocal4);
}
