// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

bool sub_0000000141596430(D2AssertSite*, const char*, ...);   // 0x0000000141596430
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000141596430(&site, message); }() && (__debugbreak(), 0))))

// BC_VERIFY used as a condition: true when the expression is; the text is given beside it.
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFIED(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef void* (*Fn_141648AB0)(void*, void*, void*);
struct Object_14035E5A0;
struct Object_1403DC950;
struct Object_141648AB0;
struct Object_141648AB0_1;
struct Object_141648AB0_10;
struct Object_141648AB0_11;
struct Object_141648AB0_12;
struct Object_141648AB0_13;
struct Object_141648AB0_2;
struct Object_141648AB0_3;
struct Object_141648AB0_4;
struct Object_141648AB0_5;
struct Object_141648AB0_6;
struct Object_141648AB0_7;
struct Object_141648AB0_8;
struct Object_141648AB0_9;
struct Object_14165D910;
struct Object_141648AB0_13
{
    char _unk0x00[0x10];
};
struct Object_141648AB0_12
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_141648AB0_11
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_141648AB0_10
{
    char _unk0x00[0x8];
};
struct Object_141648AB0_9
{
    void* _unk0x00[3];
};
struct Object_141648AB0_8
{
    char _unk0x00[0x10];
};
struct Object_141648AB0_7
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_141648AB0_6
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_141648AB0_5
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_141648AB0_4
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_141648AB0_3
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_141648AB0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_141648AB0_1
{
    char _unk0x00[0x8];
    Fn_141648AB0 p08;                       // 0x08
};
struct Object_141648AB0
{
    virtual void Slot0();
    virtual void Slot1();
};

bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void* FindMember(void*, void*, void*);   // 0x000000014035CEF0
bool sub_000000014035E5A0(Object_14035E5A0*);   // 0x000000014035E5A0
void* MemberEnd(void*, void*);   // 0x000000014035E790
void sub_00000001403D4C20(void*);   // 0x00000001403D4C20
void* sub_00000001403DBB70(void*, void*);   // 0x00000001403DBB70
bool sub_00000001403DC950(Object_1403DC950*);   // 0x00000001403DC950
void* sub_00000001403E40C0(void*);   // 0x00000001403E40C0
void* sub_00000001403E4670(void*);   // 0x00000001403E4670
bool sub_0000000140479BF0(void*, void*);   // 0x0000000140479BF0
void* sub_00000001410370F0(void*, void*);   // 0x00000001410370F0
void sub_00000001415B1300(void*, void*);   // 0x00000001415B1300
void sub_0000000141647C00(long long, void*, void*);   // 0x0000000141647C00
void* sub_00000001416487C0(void*);   // 0x00000001416487C0
void* sub_0000000141648890(void*);   // 0x0000000141648890
bool sub_0000000141652530(void*, void*);   // 0x0000000141652530
void* sub_0000000141658850(void*, void*);   // 0x0000000141658850
void* sub_0000000141659520(void*);   // 0x0000000141659520
void sub_000000014165A760(void*);   // 0x000000014165A760
void* sub_000000014165BB60(void*);   // 0x000000014165BB60
void* sub_000000014165D910(Object_14165D910**);   // 0x000000014165D910
void* sub_0000000141671070(void*);   // 0x0000000141671070
void* sub_00000001416730A0(void*);   // 0x00000001416730A0
void* sub_0000000141676510(void*);   // 0x0000000141676510
void sub_000000014167A3D0(void*, void*);   // 0x000000014167A3D0
void* sub_000000014167A540(void*, void*);   // 0x000000014167A540
void* sub_0000000141680350(void*, void*);   // 0x0000000141680350
int bcStrCmp(void*, void*);   // 0x00000001437763E0

// 0x0000000141648AB0
void* sub_0000000141648AB0(Object_14035E5A0* pArg1, void* pArg2, void* pArg3)
{
#line 850 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\WidgetLoader.cpp"
    D2_ASSERT_TEXT_MESSAGE(sub_000000014035E5A0(pArg1), "rootObject.IsObject()", "Object expected.");
#line 851 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\WidgetLoader.cpp"
    D2_ASSERT_TEXT(sub_0000000140479BF0(pArg1, (void*)"type"), "rootObject.HasMember(\"type\")");
    Object_141648AB0* pLocal1 = nullptr;
    Object_141648AB0_1** pLocal2 = (Object_141648AB0_1**)sub_0000000141648890(pArg1);
    if (pLocal2)
    {
        Fn_141648AB0 pLocal3 = (*pLocal2)->p08;
        void* pLocal4 = sub_00000001416487C0(pArg1);
        pLocal1 = (Object_141648AB0*)pLocal3(pLocal2, pLocal4, pArg3);
        void* pLocal5;
        sub_000000014167A540(pArg2, &pLocal5);
        void* pLocal6;
        for (; sub_0000000141652530(&pLocal5, sub_0000000141680350(pArg2, &pLocal6)); sub_000000014165D910((Object_14165D910**)(&pLocal5)))
        {
            void* pLocal7 = sub_0000000141676510(sub_000000014165BB60(&pLocal5));
            void* pLocal8;
            FindMember(pLocal7, &pLocal8, (void*)"fields");
            void* pLocal9;
            if (sub_0000000140357020(&pLocal8, *(void**)MemberEnd(pLocal7, &pLocal9)))
            {
#line 866 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\WidgetLoader.cpp"
                if (BC_VERIFIED(sub_000000014035E5A0((Object_14035E5A0*)(&((Object_141648AB0_2*)sub_00000001403574B0(&pLocal8))->n10)), "fieldsIterator->value.IsObject()"))
                {
                    void* pLocal10;
                    void* pLocal11 = &pLocal10;
                    void* pLocal12 = &((Object_141648AB0_3*)sub_00000001403574B0(&pLocal8))->n10;
                    sub_0000000141647C00((long long)pLocal1, pLocal2, sub_00000001410370F0(pLocal12, pLocal11));
                }
            }
        }
        void* pLocal13;
        FindMember(pArg1, &pLocal13, (void*)"fields");
        void* pLocal14;
        if (sub_0000000140357020(&pLocal13, *(void**)MemberEnd(pArg1, &pLocal14)))
        {
#line 876 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\WidgetLoader.cpp"
            if (BC_VERIFIED(sub_000000014035E5A0((Object_14035E5A0*)(&((Object_141648AB0_4*)sub_00000001403574B0(&pLocal13))->n10)), "fieldsIterator->value.IsObject()"))
            {
                void* pLocal15;
                void* pLocal16 = &pLocal15;
                void* pLocal17 = &((Object_141648AB0_5*)sub_00000001403574B0(&pLocal13))->n10;
                sub_0000000141647C00((long long)pLocal1, pLocal2, sub_00000001410370F0(pLocal17, pLocal16));
            }
        }
        void* pLocal18;
        FindMember(pArg1, &pLocal18, (void*)"children");
        void* pLocal19 = &pLocal18;
        void* pLocal20;
        if (sub_0000000140357020((void**)pLocal19, *(void**)MemberEnd(pArg1, &pLocal20)))
        {
#line 885 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\WidgetLoader.cpp"
            if (BC_VERIFIED(sub_00000001403DC950((Object_1403DC950*)(&((Object_141648AB0_6*)sub_00000001403574B0(pLocal19))->n10)), "rootChildren->value.IsArray()"))
            {
                void* pLocal21 = &((Object_141648AB0_7*)sub_00000001403574B0(pLocal19))->n10;
                void* pLocal22;
                sub_00000001403DBB70(pLocal21, &pLocal22);
                void* pLocal23 = &pLocal22;
                Object_141648AB0_8* pLocal24 = (Object_141648AB0_8*)sub_00000001403E40C0(pLocal23);
                for (Object_141648AB0_8* pLocal25 = (Object_141648AB0_8*)sub_00000001403E4670(pLocal23); pLocal24 != pLocal25; ++pLocal24)
                {
                    Object_141648AB0_8* pLocal26 = pLocal24;
                    void* pLocal27 = sub_00000001416487C0(pLocal26);
                    Object_141648AB0_9 tLocal28;
                    sub_0000000141659520(&tLocal28);
                    if (strlen((const char*)pLocal27) > 0)
                    {
                        void* pLocal29 = pArg2;
                        Object_141648AB0_10* pLocal30 = (Object_141648AB0_10*)sub_0000000141671070(pLocal29);
                        for (Object_141648AB0_10* pLocal31 = (Object_141648AB0_10*)sub_00000001416730A0(pLocal29); pLocal30 != pLocal31; ++pLocal30)
                        {
                            Object_141648AB0_10* pLocal32 = pLocal30;
                            unsigned char nLocal33 = 0;
                            void* pLocal34 = sub_0000000141676510(pLocal32);
                            void* pLocal35;
                            FindMember(pLocal34, &pLocal35, (void*)"children");
                            void* pLocal36 = &pLocal35;
                            void* pLocal37 = sub_0000000141676510(pLocal32);
                            void* pLocal38;
                            if (sub_0000000140357020((void**)pLocal36, *(void**)MemberEnd(pLocal37, &pLocal38)))
                            {
#line 905 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\WidgetLoader.cpp"
                                if (BC_VERIFIED(sub_00000001403DC950((Object_1403DC950*)(&((Object_141648AB0_11*)sub_00000001403574B0(pLocal36))->n10)), "baseChildren->value.IsArray()"))
                                {
                                    void* pLocal39 = &((Object_141648AB0_12*)sub_00000001403574B0(pLocal36))->n10;
                                    void* pLocal40;
                                    sub_00000001403DBB70(pLocal39, &pLocal40);
                                    void* pLocal41 = &pLocal40;
                                    Object_141648AB0_13* pLocal42 = (Object_141648AB0_13*)sub_00000001403E40C0(pLocal41);
                                    for (Object_141648AB0_13* pLocal43 = (Object_141648AB0_13*)sub_00000001403E4670(pLocal41); pLocal42 != pLocal43; ++pLocal42)
                                    {
                                        Object_141648AB0_13* pLocal44 = pLocal42;
                                        void* pLocal45 = sub_00000001416487C0(pLocal44);
                                        if (!bcStrCmp(pLocal27, pLocal45))
                                        {
                                            void* pLocal46;
                                            sub_0000000141658850(&pLocal46, pLocal44);
                                            sub_000000014167A3D0(&tLocal28, &pLocal46);
                                            nLocal33 = 1;
                                            break;
                                        }
                                    }
                                    sub_00000001403D4C20(&pLocal40);
                                }
                            }
                            if (!nLocal33)
                                break;
                        }
                    }
                    void* pLocal47 = sub_0000000141648AB0((Object_14035E5A0*)pLocal26, &tLocal28, pLocal1);
                    if (pLocal47)
                        sub_00000001415B1300(pLocal1, pLocal47);
                    sub_000000014165A760(&tLocal28);
                }
                sub_00000001403D4C20(&pLocal22);
            }
        }
        pLocal1->Slot1();
    }
    return pLocal1;
}
