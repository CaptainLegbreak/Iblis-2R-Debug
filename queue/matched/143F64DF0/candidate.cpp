// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140516310(D2AssertSite*, const char*, ...);   // 0x0000000140516310
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140516310(&site, message); }() && (__debugbreak(), 0))))

struct UNIT;
struct D2SkillStrc;
struct Size_14041CE20
{
    int n00;
    int n04;
};
Size_14041CE20 operator*(const Size_14041CE20&, float);   // 0x000000014041CE20
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct Rect_14040D610
{
    Rect_14040D610(int, int, int, int);   // 0x000000014040D610
    int n00;
    int n04;
    int n08;
    int n0C;
};
struct Allocator_140335370
{
    Allocator_140335370();   // 0x0000000140335370
};
struct View_1403C03E0
{
    void* p00;
    void* p08;
};
struct String_140335390
{
    String_140335390();   // 0x0000000140339830
    String_140335390(String_140335390&&);   // 0x0000000140335390
    ~String_140335390();   // 0x0000000140335510
    const char* c_str() const;   // 0x000000014033DC20
    bool sub_00000001403975D0() const;   // 0x00000001403975D0
    void* Make(void*) const;   // 0x00000001403C03E0
    void sub_000000014033DA40(const char*, ...);   // 0x000000014033DA40
    void* p00;
    void* p08;
    void* p10;
    char a18[16];
};
struct Text_1403353E0 : String_140335390
{
    Text_1403353E0(const char*, const Allocator_140335370&);   // 0x00000001403353E0
    ~Text_1403353E0();   // 0x0000000140335510
};
String_140335390&& sub_000000014037A820(const String_140335390&, String_140335390&&);   // 0x000000014037A820
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
String_140335390 sub_000000014376FAD0(unsigned long long);   // 0x000000014376FAD0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct Widget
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
    virtual void vf9(bool);
    virtual void vf10(bool);
    void sub_00000001415B0AE0(const Size_14041CE20&);   // 0x00000001415B0AE0
    void sub_00000001415D8460(const View_1403C03E0&);   // 0x00000001415D8460
    Rect_14040D610 sub_00000001415D84B0();   // 0x00000001415D84B0
    void sub_00000001415B1220(const Rect_14040D610&);   // 0x00000001415B1220
    void sub_00000001415B0C20(int);   // 0x00000001415B0C20
    int sub_0000000140847840();   // 0x0000000140847840
    Widget* sub_0000000143F49FD0(Widget*, const char*);   // 0x0000000143F49FD0
    bool sub_0000000140740770(D2SkillStrc*, bool);   // 0x0000000140740770
    bool sub_0000000140741450(D2SkillStrc*, int);   // 0x0000000140741450
    void sub_0000000140741020(int);   // 0x0000000140741020
    const String_140335390& sub_0000000140699950();   // 0x0000000140699950
    Size_14041CE20 sub_000000014069E4D0();   // 0x000000014069E4D0
    float sub_000000014069E330();   // 0x000000014069E330
    float sub_000000014069E380();   // 0x000000014069E380
    Widget* sub_00000001406994F0(const char*);   // 0x00000001406994F0
};
struct Skills_14B8454C0
{
    Skills_14B8454C0();   // 0x0000000143F4AA40
    ~Skills_14B8454C0();   // 0x0000000143F4B080
    void sub_0000000143F4BE10();   // 0x0000000143F4BE10
    void sub_0000000143F4BF40(D2SkillStrc* const&);   // 0x0000000143F4BF40
    unsigned long long sub_0000000143F6A790();   // 0x0000000143F6A790
    D2SkillStrc*& operator[](unsigned long long);   // 0x0000000143F68DD0
    void* p00;
    void* p08;
    void* p10;
};
struct Iterator_143F4C0C0
{
    Iterator_143F4C0C0(void*);
    int& sub_0000000143F4B240();   // 0x0000000143F4B240
    void operator++();   // 0x0000000143F4B2B0
    void* p00;
};
bool sub_0000000143F49F70(const Iterator_143F4C0C0&, const Iterator_143F4C0C0&);   // 0x0000000143F49F70
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct Ids_14B845590
{
    Ids_14B845590();   // 0x0000000140590D10
    ~Ids_14B845590();   // 0x00000001405910D0
    void sub_0000000143F4BE70();   // 0x0000000143F4BE70
    void sub_0000000140593E60(const int&);   // 0x0000000140593E60
    int sub_00000001405941C0();   // 0x00000001405941C0
    Iterator_143F4C0C0 sub_0000000143F4C0C0();   // 0x0000000143F4C0C0
    Iterator_143F4C0C0 sub_0000000143F4C150();   // 0x0000000143F4C150
    void* p00;
    void* p08;
    void* p10;
};
struct Widgets_143F6A7B0
{
    void sub_0000000143F6A6D0(unsigned long long);   // 0x0000000143F6A6D0
    unsigned long long sub_0000000143F6A7B0();   // 0x0000000143F6A7B0
    Widget*& operator[](unsigned long long);   // 0x0000000143F68E40
    void sub_0000000143F6A0B0(Widget* const&);   // 0x0000000143F6A0B0
    char _unk0x00[0x18];
};
struct Row_143F64DF0
{
    String_140335390 t00;
    String_140335390 a28[8];            // 0x28
    int a168[7];                        // 0x168
    int n184;                           // 0x184
    Widget* p188;                       // 0x188
};
struct Types_143F686A0
{
    Types_143F686A0(int*, unsigned long long);   // 0x0000000143F686A0
    int* begin();   // 0x0000000143F69B80
    int* end();   // 0x0000000143F69CD0
    void* p00;
    void* p08;
};
struct Rows_143F686E0
{
    Rows_143F686E0(Row_143F64DF0*, unsigned long long);   // 0x0000000143F686E0
    Row_143F64DF0* begin();   // 0x0000000143F69BA0
    Row_143F64DF0* end();   // 0x0000000143F69D00
    void* p00;
    void* p08;
};
struct SkillSelectPanel : Widget
{
    void sub_0000000143F665F0(int);   // 0x0000000143F665F0
    char _unk0x08[0x160];
    Row_143F64DF0 a168[7];              // 0x168
    int nC58;                           // 0xC58
    char _unk0xC5C[0x8];
    bool nC64;                          // 0xC64
    int nC68;
    int nC6C;                           // 0xC6C
    int nC70;
    int nC74;                           // 0xC74
    int nC78;                           // 0xC78
    int nC7C;                           // 0xC7C
    int nC80;                           // 0xC80
    Widget* pC88;                       // 0xC88
    Widget* pC90;                       // 0xC90
    Widget* pC98;                       // 0xC98
    Widgets_143F6A7B0 tCA0;             // 0xCA0
    unsigned long long nCB8;            // 0xCB8
};
struct Lambda_143F68510
{
    Lambda_143F68510(int&, int&, int&, SkillSelectPanel*, int&, int&, int&, Size_14041CE20&);   // 0x0000000143F68510
    void operator()();   // 0x0000000143F68FF0
    void* p00;
    void* p08;
    void* p10;
    void* p18;
    void* p20;
    void* p28;
    void* p30;
    void* p38;
};
struct PropertyStore
{
    int sub_0000000140743640(unsigned long long);   // 0x0000000140743640
};
namespace UISystem {
PropertyStore* GetPropertyStore();   // 0x000000014158F860
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}
struct Key_140384160
{
    Key_140384160(const char*);   // 0x0000000140384160
    Key_140384160(const Key_140384160&);
    void* p00;
    void* p08;
};
const char* StrGetStringByKey(Key_140384160);   // 0x0000000140F44630
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool sub_0000000140336790();   // 0x0000000140336790
int sub_0000000140348780();   // 0x0000000140348780
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
const char* sub_00000001404D5BA0(int, unsigned char);   // 0x00000001404D5BA0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
D2SkillStrc* sub_00000001409D4850(D2SkillStrc*);   // 0x00000001409D4850
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2SkillStrc* UNITS_GetStartSkill(UNIT*);   // 0x00000001409F63C0
D2SkillStrc* UNITS_GetLeftSkill(UNIT*);   // 0x00000001409F6420
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
D2SkillStrc* UNITS_GetRightSkill(UNIT*);   // 0x00000001409F6480
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
int sub_0000000143F66380(D2SkillStrc*, bool, int);   // 0x0000000143F66380
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

// 0x0000000143F64DF0
void sub_0000000143F64DF0(SkillSelectPanel* pArg1)
{
    UNIT* pUnit = sub_000000014039CEC0(sub_0000000140367E00());
    pArg1->vf10(pUnit ? true : false);
    if (!pUnit)
    {
        return;
    }
    int nClass = UnitGetClassEx(pUnit, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SkillSelectPanel.cpp", 94);
    int nSide = UISystem::GetPropertyStore()->sub_0000000140743640(0x7D8F57E3857C067DULL);
    if (!nSide)
    {
#line 99 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SkillSelectPanel.cpp"
        D2_ASSERT_TEXT_MESSAGE(false, "false", "SkillSelect panel was opened without side being set!");
        sub_00000001404035E0(3, 0);
        return;
    }
    D2SkillStrc* pCurrent = 0;
    if (pArg1->pC98)
    {
        if (nSide == 1)
        {
            pCurrent = UNITS_GetLeftSkill(pUnit);
        }
        else
        {
            pCurrent = UNITS_GetRightSkill(pUnit);
        }
    }
    float fScale = pArg1->sub_000000014069E380();
    static Skills_14B8454C0 s_skills[7];
    for (Skills_14B8454C0& tSkills : s_skills)
    {
        tSkills.sub_0000000143F4BE10();
    }
    for (D2SkillStrc* pSkill = UNITS_GetStartSkill(pUnit); pSkill; pSkill = sub_00000001409D4850(pSkill))
    {
        int nType = sub_0000000143F66380(pSkill, nSide == 1 ? true : false, nClass);
        if (nType != 7)
        {
            s_skills[nType].sub_0000000143F4BF40(pSkill);
        }
    }
    static Ids_14B845590 s_ids[7];
    for (Ids_14B845590& tIds : s_ids)
    {
        tIds.sub_0000000143F4BE70();
    }
    if (sub_0000000140336790())
    {
        s_ids[0].sub_0000000140593E60(357);
        s_ids[0].sub_0000000140593E60(358);
        s_ids[0].sub_0000000140593E60(370);
    }
    Size_14041CE20 tSize = pArg1->pC88->sub_000000014069E4D0() * pArg1->pC88->sub_000000014069E330();
    if (pArg1->nC80 != 0x7FFFFFFF)
    {
        pArg1->pC90->sub_00000001415B1220({ pArg1->nC80, 0, sub_0000000140348780() - pArg1->nC80 * 2, 0 });
    }
    int nWidth = pArg1->pC90->sub_0000000140847840();
    int nMaxPerRow = (nWidth + pArg1->nC78) / (tSize.n00 + pArg1->nC78);
    int nButton = 0;
    bool bCreated = false;
    int nY = 0;
    for (Row_143F64DF0& tRow : Rows_143F686E0(pArg1->a168, pArg1->nC58))
    {
        Types_143F686A0 tTypes(tRow.a168, tRow.n184);
        int nCount = 0;
        for (int nType : tTypes)
        {
            nCount += (int)s_skills[nType].sub_0000000143F6A790();
            if (sub_0000000140336790())
            {
                nCount += s_ids[nType].sub_00000001405941C0();
            }
        }
        if (tRow.p188)
        {
            tRow.p188->vf10(nCount > 0 ? true : false);
        }
        if (nCount <= 0)
        {
            continue;
        }
        pArg1->tCA0.sub_0000000143F6A6D0(nButton + nCount);
        while (pArg1->tCA0.sub_0000000143F6A7B0() < (unsigned int)(nButton + nCount))
        {
            String_140335390 tName = sub_000000014037A820(pArg1->pC88->sub_0000000140699950(), sub_000000014376FAD0(pArg1->tCA0.sub_0000000143F6A7B0()));
            pArg1->tCA0.sub_0000000143F6A0B0(pArg1->pC90->sub_0000000143F49FD0(pArg1->pC88, tName.c_str()));
            bCreated = true;
        }
        if (tRow.p188)
        {
            nY += pArg1->nC6C;
            const String_140335390& tText = tRow.t00.sub_00000001403975D0() ? tRow.a28[nClass] : tRow.t00;
            {
                View_1403C03E0 tView;
                tRow.p188->sub_00000001415D8460((tText.Make(&tView), tView));
            }
            tRow.p188->sub_00000001415B0AE0({ pArg1->nC64 ? 0 : nWidth / 2, nY });
            nY += (int)(tRow.p188->sub_00000001415D84B0().n0C / fScale) + pArg1->nC74;
        }
        int nRows = (nCount + nMaxPerRow - 1) / nMaxPerRow;
        int skillsPerRow = nCount / nRows;
        int skillsPerRowRemainder = nCount % nRows;
        int nLeft;
        int nX;
        Lambda_143F68510 tNextRow(nLeft, skillsPerRow, skillsPerRowRemainder, pArg1, nSide, nX, nWidth, tSize);
        tNextRow();
        for (int nType : tTypes)
        {
            Skills_14B8454C0& tSkills = s_skills[nType];
            int nLast = (int)tSkills.sub_0000000143F6A790() - 1;
            for (int i = 0; i < tSkills.sub_0000000143F6A790(); ++i)
            {
                int nIndex = nSide == 1 ? i : nLast - i;
                if (nIndex >= 0 && nIndex < tSkills.sub_0000000143F6A790())
                {
                    D2SkillStrc*& pSkill = tSkills[nIndex];
                    Widget*& pButton = pArg1->tCA0[nButton];
                    if (pButton->sub_0000000140740770(pSkill, pButton->sub_0000000140741450(pSkill, nSide)))
                    {
                        ++nButton;
                        pButton->vf9(true);
                        pButton->vf10(true);
                        pButton->sub_00000001415B0AE0({ nX, nY });
                        if (pSkill == pCurrent)
                        {
                            pArg1->pC98->sub_00000001415B0AE0({ nX, nY });
                        }
                        --nLeft;
                        if (nLeft <= 0)
                        {
                            nY += tSize.n04 + pArg1->nC7C;
                            tNextRow();
                        }
                        else
                        {
                            nX += tSize.n00 + pArg1->nC78;
                        }
                    }
                }
            }
            if (sub_0000000140336790())
            {
                Ids_14B845590& tIds = s_ids[nType];
                for (Iterator_143F4C0C0 it = tIds.sub_0000000143F4C0C0(); sub_0000000143F49F70(it, tIds.sub_0000000143F4C150()); ++it)
                {
                    Widget*& pButton = pArg1->tCA0[nButton];
                    ++nButton;
                    pButton->sub_0000000140741020(it.sub_0000000143F4B240());
                    pButton->vf9(true);
                    pButton->vf10(true);
                    pButton->sub_00000001415B0AE0({ nX, nY });
                    --nLeft;
                    if (nLeft <= 0)
                    {
                        nY += tSize.n04 + pArg1->nC7C;
                        tNextRow();
                    }
                    else
                    {
                        nX += tSize.n00 + pArg1->nC78;
                    }
                }
            }
        }
#line 313 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SkillSelectPanel.cpp"
        D2_ASSERT_TEXT(!skillsPerRowRemainder, "skillsPerRowRemainder == 0");
    }
    pArg1->pC90->sub_00000001415B0C20(-nY);
    int nUsed = nButton;
    for (; (unsigned int)nButton < pArg1->tCA0.sub_0000000143F6A7B0(); ++nButton)
    {
        pArg1->tCA0[nButton]->vf9(false);
        pArg1->tCA0[nButton]->vf10(false);
    }
    if (nUsed != pArg1->nCB8 || bCreated)
    {
        pArg1->sub_0000000143F665F0(nUsed);
    }
    Widget* pBindText = pArg1->sub_00000001406994F0("SkillBindText");
    if (pBindText)
    {
        String_140335390 tText;
        const char* szLeft = sub_00000001404D5BA0(14, 0);
        if (szLeft)
        {
            Text_1403353E0 tLeft(szLeft, Allocator_140335370());
            const char* szRight = sub_00000001404D5BA0(21, 0);
            if (szRight)
            {
                Text_1403353E0 tRight(szRight, Allocator_140335370());
                tText.sub_000000014033DA40(StrGetStringByKey("SkillSelectSkillBindingHelpText"), tLeft.c_str(), tRight.c_str());
            }
        }
        View_1403C03E0 tView;
        pBindText->sub_00000001415D8460((tText.Make(&tView), tView));
    }
}
