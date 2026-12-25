// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140608A10(D2AssertSite*, const char*, ...);   // 0x0000000140608A10
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140608A10(&site, message); }() && (__debugbreak(), 0))))

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14113A900;
struct Object_14113A900_1;
struct Object_14113A900_10;
struct Object_14113A900_11;
struct Object_14113A900_2;
struct Object_14113A900_3;
struct Object_14113A900_4;
struct Object_14113A900_5;
struct Object_14113A900_6;
struct Object_14113A900_7;
struct Object_14113A900_8;
struct Object_14113A900_9;
struct Object_141140DD0;
struct Object_141140DD0_1;
struct Object_1414094A0;
struct Object_1414094A0_1;
struct Object_14113A900_11
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14113A900_10
{
    char _unk0x00[0x8];
    Object_141140DD0* p08;                  // 0x08
};
struct Object_14113A900_9
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14113A900_8
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14113A900_7
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_14113A900_6
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_14113A900_5
{
    char _unk0x00[0x8];
    Object_14113A900_6* p08;                // 0x08
};
struct Object_14113A900_4
{
    char _unk0x00[0x8];
    int* p08;                               // 0x08
};
struct Object_14113A900_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_14113A900_2
{
    void* _unk0x00[4];
};
struct Object_14113A900_1
{
    void* _unk0x00[3];
};
struct Object_14113A900
{
    int n00;                                // 0x00
    int _unk0x04;
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    unsigned char n20;                      // 0x20
    char _unk0x21;
    short _unk0x22;
    int _unk0x24;
    void* _unk0x28[11];
};
struct Object_141140DD0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0xD0];
    void* pD8;                              // 0xD8
};
struct Object_141140DD0_1
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x1697];
    unsigned char n1738;                    // 0x1738
    char _unk0x1739[0xD7];
    unsigned char n1810;                    // 0x1810
};

void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
bool sub_00000001410495A0(void*, void*);   // 0x00000001410495A0
void* sub_0000000141140DD0(Object_141140DD0_1*, Object_141140DD0*);   // 0x0000000141140DD0
void sub_0000000141141420(void*, void*, void*);   // 0x0000000141141420
void* sub_0000000141240120(void*, void*, void*);   // 0x0000000141240120
void* sub_000000014128DD90(void*, int);   // 0x000000014128DD90
bool sub_00000001412D3F00(void*, void*);   // 0x00000001412D3F00
void* sub_0000000141384680(void*);   // 0x0000000141384680
void* sub_00000001413D7160(void*);   // 0x00000001413D7160
void* sub_00000001413E3AC0(void*, void*);   // 0x00000001413E3AC0
void* sub_00000001413E4070(void*);   // 0x00000001413E4070
void* sub_00000001413E87C0(void*, void*, void*);   // 0x00000001413E87C0
void sub_00000001413F5FF0(void*, void*);   // 0x00000001413F5FF0
void* sub_00000001414094A0(Object_1414094A0_1*, Object_1414094A0*);   // 0x00000001414094A0
void* GetInstance();   // 0x00000001416F7130
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x000000014113A900
void sub_000000014113A900(Object_141140DD0_1* pArg1, Object_141140DD0** pArg2)
{
    void* pLocal1 = (*pArg2)->pD8;
    unsigned char nLocal2 = 0;
    void* pLocal3 = sub_00000001413E4070(&pArg1->nA0);
    void* pLocal4 = sub_00000001413D7160(&pArg1->nA0);
    Object_1414094A0* pLocal5 = (Object_1414094A0*)sub_0000000141240120(pLocal4, pLocal3, &pLocal1);
    if ((void*)pLocal5 != (void*)sub_00000001413E4070(&pArg1->nA0))
    {
        Object_1414094A0_1* pLocal6 = (Object_1414094A0_1*)(&pArg1->nA0);
        sub_00000001414094A0(pLocal6, pLocal5);
        nLocal2 = 1;
    }
    sub_0000000141140DD0(pArg1, *pArg2);
    Object_14113A900 tLocal7;
    tLocal7.n00 = 1;
    tLocal7.p10 = nullptr;
    tLocal7.p08 = pLocal1;
    tLocal7.n18 = (*pArg2)->n00;
    tLocal7.n1C = (*pArg2)->n04;
    tLocal7.n20 = nLocal2;
    void* pLocal8 = &pArg1->n1810;
    sub_00000001413F5FF0(pLocal8, &tLocal7);
    void* pLocal9 = &pArg1->n1738;
    Object_14113A900_1 tLocal10;
    sub_00000001413E87C0(pLocal9, &tLocal10, &pLocal1);
    void* pLocal11 = &pArg1->n1738;
    Object_14113A900_2 tLocal12;
    if (sub_00000001412D3F00(&tLocal10, sub_00000001413E3AC0(pLocal11, &tLocal12)))
    {
        bool bLocal13 = ((Object_14113A900_3*)sub_0000000141384680(&tLocal10))->p08 && *((Object_14113A900_4*)sub_0000000141384680(&tLocal10))->p08 == 1 && ((Object_14113A900_5*)sub_0000000141384680(&tLocal10))->p08->n0C == 12;
        ((Object_14113A900_7*)sub_0000000141384680(&tLocal10))->p08 = nullptr;
#line 5477 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp"
        D2_ASSERT_TEXT(sub_00000001410495A0(&((Object_14113A900_8*)sub_0000000141384680(&tLocal10))->n10, nullptr), "instanceIt->second.instance != nullptr");
        void* pLocal14 = sub_00000001416F7360(GetInstance());
        void* pLocal15 = sub_00000001406806C0(sub_000000014067B010(&((Object_14113A900_9*)sub_0000000141384680(&tLocal10))->n10));
        int* pLocal16 = (int*)sub_0000000140689B60(pLocal15);
        for (int* pLocal17 = (int*)sub_000000014068AEE0(pLocal15); pLocal16 != pLocal17; ++pLocal16)
        {
            int nLocal18 = *pLocal16;
            Object_14113A900_10* pLocal19 = (Object_14113A900_10*)sub_000000014128DD90(pLocal14, nLocal18);
            if (pLocal19)
            {
                if (bLocal13)
                    sub_0000000141141420(pArg1, pLocal14, &((Object_14113A900_11*)sub_0000000141384680(&tLocal10))->n10);
#line 5489 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp"
                D2_ASSERT_TEXT_MESSAGE(pLocal19->p08 == *pArg2, "unitAssociation->unit == args.unit", "Unit's entity is associated with different unit?");
                pLocal19->p08 = nullptr;
            }
        }
    }
}
