// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Buffer;
struct LootFilterString;
struct Object_14038C1A0;
struct Object_142EEE500;
struct Object_142EEE500_1;
struct Object_142EEE500_1
{
    void* _unk0x00[5];
};
struct Object_142EEE500
{
    void* sub_0000000142EEE500(void* pArg2, Buffer* pArg3);
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x2017];
    void* p2028;                            // 0x2028
    char _unk0x2030[0x10];
    int n2040;                              // 0x2040
};
struct LootFilterString
{
    char _unk0x00[0x28];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
bool sub_0000000142ED9730(D2AssertSite*, const char*, int const&);   // 0x0000000142ED9730
void* sub_0000000142EEE2D0(void*, void*, void*);   // 0x0000000142EEE2D0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142EF1A60(void*);   // 0x0000000142EF1A60
void* sub_0000000142EF2760(void*);   // 0x0000000142EF2760

// 0x0000000142EEE500
void* Object_142EEE500::sub_0000000142EEE500(void* pArg2, Buffer* pArg3)
{
#line 642 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\content_profiling.cpp"
    D2_ASSERT_TEXT(this->n08 == 2, "m_type == NodeType::DrawStats");
    Buffer tLocal1;
    InlineString16(&tLocal1);
    LootFilterString tLocal2;
    InlineString16(&tLocal2);
    if (!sub_00000001403975D0(pArg3))
    {
        void* pLocal3 = this->p2028;
        void* pLocal4 = sub_000000014033DC20(pArg3);
        sub_00000001404109E0(&tLocal2, (void*)"%s-%s", pLocal4, pLocal3);
    }
    else
        sub_0000000140387B90(&tLocal2, this->p2028);
    void* pLocal5 = sub_000000014033DC20(&tLocal2);
    void* pLocal6 = sub_000000014033DC20(&tLocal2);
    void* pLocal7 = sub_000000014033DC20(&tLocal2);
    sub_00000001404109E0(&tLocal1, (void*)"%s-time,%s-prims,%s-draws,", pLocal7, pLocal6, pLocal5);
    void** pLocal8;
    void* pLocal9;
    void** pLocal10;
    long long nLocal11;
    switch (this->n2040)
    {
    case 0:
        pLocal9 = &this->n10;
        pLocal10 = (void**)sub_0000000142EF1A60(pLocal9);
        pLocal8 = (void**)sub_0000000142EF2760(pLocal9);
        for (; pLocal10 != pLocal8; ++pLocal10)
        {
            void** pLocal12 = pLocal10;
            void* pLocal13 = *pLocal12;
            Object_142EEE500_1 tLocal14;
            Object_142EEE500_1* pLocal15 = &tLocal14;
            void* pLocal16 = D2Value1414FAA90Strc(pLocal15, &tLocal2);
            Buffer tLocal17;
            sub_000000014038C1A0(&tLocal1, (Object_14038C1A0*)sub_0000000142EEE2D0(pLocal13, &tLocal17, pLocal16));
            FreeBuffer(tLocal17);
        }
        break;
    case 1:
        nLocal11 = 0;
        for (; (unsigned long long)nLocal11 < 10; ++nLocal11)
        {
            void* pLocal18 = sub_000000014033DC20(&tLocal2);
            void* pLocal19 = sub_000000014033DC20(&tLocal2);
            void* pLocal20 = sub_000000014033DC20(&tLocal2);
            void* pLocal21 = sub_000000014033DC20(&tLocal2);
            sub_000000014033DA40(&tLocal1, (void*)"%s-worstchild%zu-name,%s-worstchild%zu-time,%s-worstchild%zu-prims,%s-worstchild%zu-draws,", pLocal21, nLocal11, pLocal20, nLocal11, pLocal19, nLocal11, pLocal18, nLocal11);
        }
        break;
    case 2:
        break;
    default:
#line 687 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\content_profiling.cpp"
        D2_ASSERT_ARGS(0, "false", "\"Unknown CSV Child Mode\"", sub_0000000142ED9730, "Unknown CSV Child Mode", this->n2040);
    }
    sub_0000000140335390(pArg2, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal2));
    FreeBuffer(tLocal1);
    FreeBuffer(*pArg3);
    return pArg2;
}
