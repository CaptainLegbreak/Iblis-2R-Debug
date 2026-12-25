// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001406565B0(D2AssertSite*, const char*, ...);   // 0x00000001406565B0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406565B0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1406A3DD0;
struct Object_1415B16D0;
struct Widget;
struct Object_143F6B350;
struct Object_143F6B350_1;
struct Object_143F6B350_2;
struct Object_143F6B350_3;
struct Object_143F6B350_4;
struct Object_143F6B350_5;
struct Object_143F6B350_6;
struct Object_143F6B350_7;
struct Object_143F6B350
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_143F6B350_1
{
    long long _unk0x00[3];
};
struct Object_143F6B350_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143F6B350_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143F6B350_4
{
    long long _unk0x00[2];
};
struct Object_143F6B350_6
{
    long long _unk0x00[6];
};
struct Object_143F6B350_5
{
    char _unk0x00[0x16C];
    int a16C[3];
    int a178[2];
    Object_143F6B350_6 a180[5];
    unsigned char n270;                 // 0x270
};
struct Object_143F6B350_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Interface_143F6B350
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
    virtual void vf9(int);
    virtual void vf10(int);
};
struct Interface_143F6B350_1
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
    virtual void vf10(int);
};

struct Object_1415B0AE0
{
    void sub_00000001415B0AE0(void**);   // 0x00000001415B0AE0
    void* _unk0x00[1];
};
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void* sub_0000000140366710(void*, void*);   // 0x0000000140366710
void sub_00000001405780F0();   // 0x00000001405780F0
void sub_0000000140578350();   // 0x0000000140578350
void* sub_000000014065CA70(int);   // 0x000000014065CA70
void* sub_00000001406A2CF0(void*, void*);   // 0x00000001406A2CF0
int sub_00000001406A2E70(char(&)[0x14], char const*, ...);   // 0x00000001406A2E70
int sub_00000001406A3DD0(Object_1406A3DD0*);   // 0x00000001406A3DD0
void* sub_000000014072C410(void*);   // 0x000000014072C410
void* sub_0000000141598490(void*);   // 0x0000000141598490
void* sub_00000001415991D0(void*);   // 0x00000001415991D0
void* sub_0000000141599280(void*);   // 0x0000000141599280
void* sub_00000001415B16D0(Object_1415B16D0*, void*);   // 0x00000001415B16D0
Widget* FindDescendant(Widget*, char const*);   // 0x00000001415B17F0
bool sub_00000001415B1930(void*, void*);   // 0x00000001415B1930
void* sub_00000001415EE370(void*, void*, void*);   // 0x00000001415EE370
void* sub_0000000143F6CD50(void*, int);   // 0x0000000143F6CD50
void* sub_0000000143F6D910(void*);   // 0x0000000143F6D910
void* sub_0000000143F6E0A0(void*);   // 0x0000000143F6E0A0

// 0x0000000143F6B350
void* sub_0000000143F6B350(Object_143F6B350_5* pArg1)
{
    void* pLocal1 = sub_0000000140366710(pArg1, (void*)"TemplateGem");
    void* pLocal2 = sub_0000000140366710(pArg1, (void*)"TemplateSocket");
    void* pLocal3 = sub_0000000140366710(pArg1, (void*)"TemplateQuestComplete");
    int nLocal4 = 0;
    for (; nLocal4 < 41; ++nLocal4)
    {
        Object_143F6B350* pLocal5 = (Object_143F6B350*)sub_000000014065CA70(nLocal4);
        if (pLocal5->n00)
        {
            void* pLocal6 = sub_0000000143F6CD50(pArg1, pLocal5->n01);
            if (pLocal6)
            {
                if (pLocal2)
                {
                    sub_00000001415EE370(pLocal6, pLocal2, (void*)"Socket");
                }
                if (pLocal1)
                {
                    sub_00000001415EE370(pLocal6, pLocal1, (void*)"Gem");
                }
                if (pLocal3)
                {
                    void* pLocal7 = sub_00000001415EE370(pLocal6, pLocal3, (void*)"QuestComplete");
                    ((Interface_143F6B350*)pLocal7)->vf10(0);
                    ((Interface_143F6B350*)pLocal7)->vf9(0);
                }
            }
        }
    }
    sub_00000001415B1930(pArg1, (void*)"TemplateQuestComplete");
    sub_00000001415B1930(pArg1, (void*)"TemplateSocket");
    sub_00000001415B1930(pArg1, (void*)"TemplateGem");
    void* pLocal8 = FindDescendant((Widget*)pArg1, "TalRashaSymbol");
    if (pLocal8)
    {
        ((Interface_143F6B350_1*)pLocal8)->vf10(0);
    }
    void* pLocal9 = sub_00000001406A2CF0(pArg1, (void*)"Tabs");
    if (pLocal9)
    {
        int nLocal10 = 0;
        for (; nLocal10 < sub_00000001406A3DD0((Object_1406A3DD0*)pLocal9); ++nLocal10)
        {
            Object_143F6B350_1 tLocal11;
            sub_00000001406A2E70(*(char(*)[0x14])&tLocal11, "Tab%d", nLocal10);
            void* pLocal12 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, &tLocal11);
            if (pLocal12)
            {
                void* pLocal13 = sub_0000000141598490(pLocal12);
                Object_143F6B350_2* pLocal14 = (Object_143F6B350_2*)sub_00000001415991D0(pLocal13);
                void* pLocal15 = sub_0000000141599280(pLocal13);
                for (; pLocal14 != pLocal15; pLocal14 = (Object_143F6B350_2*)(&pLocal14->n08))
                {
                    void* pLocal16 = pLocal14;
                    void* pLocal17 = sub_0000000143F6D910(sub_000000014072C410(pLocal16));
                    if (pLocal17)
                    {
                        Object_143F6B350_3* pLocal18 = (Object_143F6B350_3*)sub_0000000143F6E0A0(pLocal17);
                        int nLocal19 = pLocal18->n00;
                        int nLocal20 = pLocal18->n04;
#line 118 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\QuestLogPanel.cpp"
                        D2_ASSERT_TEXT(nLocal19 >= 0 && nLocal19 <= 3, "column >= 0 && column <= NumColumns");
#line 119 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\QuestLogPanel.cpp"
                        D2_ASSERT_TEXT(nLocal20 >= 0 && nLocal20 <= 2, "row >= 0 && row <= NumRows");
#line 120 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\QuestLogPanel.cpp"
                        D2_ASSERT_TEXT_MESSAGE(!((long long*)((Object_143F6B350_4*)(&pArg1->a180[nLocal10]) + nLocal19))[nLocal20], "!m_questButtons[tab][column][row]", "Duplicate quest button found.");
                        ((long long*)((Object_143F6B350_4*)(&pArg1->a180[nLocal10]) + nLocal19))[nLocal20] = (long long)pLocal17;
                        Object_143F6B350_7 tLocal21;
                        tLocal21.n00 = pArg1->a16C[nLocal19];
                        tLocal21.n04 = pArg1->a178[nLocal20];
                        ((Object_1415B0AE0*)pLocal17)->sub_00000001415B0AE0((void**)(&tLocal21));
                    }
                }
            }
        }
    }
    sub_00000001405780F0();
    sub_0000000140578350();
    return sub_00000001403361E0(&pArg1->n270, (void*)1896);
}
