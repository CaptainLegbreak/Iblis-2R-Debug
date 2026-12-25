// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// The same check where its value is used.
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001409F1900(D2AssertSite*, const char*, ...);   // 0x00000001409F1900
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001409F1900(&site, message); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct D2AssertSite;
struct Object_1415B0990;
struct Object_1415B0990_2;
struct Object_141687A80;
struct Object_141687A80_1;
struct Object_143F21700;
struct Object_143F22380;
struct Object_143F217B0;
struct Object_143F217B0_1;
struct Object_143F217B0_2;
struct Object_143F217B0_3;
struct Object_143F217B0_4;
struct Object_143F217B0_5;
struct Object_143F217B0_6;
struct Object_143F217B0
{
    char _unk0x00[0xD0];
    void* pD0;                          // 0xD0
    char _unk0xD8[0x228];
    void* p300;                         // 0x300
    char _unk0x308[0x4];
    int n30C;                           // 0x30C
};
struct Object_143F217B0_1
{
    void* _unk0x00[2];
};
struct Object_143F217B0_2
{
    void* p00;                          // 0x00
};
struct Object_143F217B0_3
{
    void* _unk0x00[2];
};
struct Object_143F217B0_4
{
    void* _unk0x00[3];
};
struct Object_143F217B0_5
{
    void* p00;                          // 0x00
};
struct Object_143F217B0_6
{
    void* p00;                          // 0x00
};
struct Interface_143F217B0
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
    virtual void vf10();
    virtual bool vf11();
};

int sub_000000014041E520(void*);   // 0x000000014041E520
int GetGeneratedItemCount(void*);   // 0x00000001415A2BF0
void* GetRect(Object_1415B0990*, Object_1415B0990_2*);   // 0x00000001415B0990
void* sub_000000014160FC60(void*, void*);   // 0x000000014160FC60
void* sub_0000000141687A80(Object_141687A80*, Object_141687A80_1*, int);   // 0x0000000141687A80
void* sub_000000014168BE20(void*, void*);   // 0x000000014168BE20
bool sub_0000000143F20AA0(void*);   // 0x0000000143F20AA0
int sub_0000000143F21700(Object_143F21700*, void*);   // 0x0000000143F21700
int sub_0000000143F22380(Object_143F22380*, unsigned char);   // 0x0000000143F22380
void* sub_0000000143FB47B0(void*, unsigned short);   // 0x0000000143FB47B0

// 0x0000000143F217B0
void* sub_0000000143F217B0(Object_143F217B0* pArg1, Object_143F217B0_6* pArg2, int nArg3)
{
#line 81 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsRecyclingList.cpp"
    D2_ASSERT_TEXT_MESSAGE(GetGeneratedItemCount(pArg1) > 0 && nArg3 > 0 && nArg3 < GetGeneratedItemCount(pArg1), "GetGeneratedItemCount() > 0 && index > 0 && index < GetGeneratedItemCount()", "Index out of bounds");
    void* pLocal2;
    if (pArg1->p300)
    {
        void* pLocal1 = pArg1->p300;
        pLocal2 = sub_0000000143FB47B0(pLocal1, *(unsigned short*)&nArg3);
    }
    else
    {
        pLocal2 = 0;
    }
    void* pLocal3 = pLocal2;
#line 84 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsRecyclingList.cpp"
    if (!BC_VERIFY_VALUE(pLocal3 && pArg1->pD0, "listEntry && m_template"))
    {
        __stosb((unsigned char*)pArg2, 0, 8);
        return pArg2;
    }
    int nLocal4 = sub_0000000143F21700((Object_143F21700*)pArg1, pLocal3);
    unsigned char nLocal5 = (unsigned char)((Interface_143F217B0*)pLocal3)->vf11();
    unsigned char nLocal6 = (unsigned char)(nLocal5 % nLocal4);
    void* pLocal9;
    if (!nLocal6 || ((E8)(unsigned char)sub_0000000143F20AA0(pLocal3) != (E8)2 && (E8)(unsigned char)sub_0000000143F20AA0(pLocal3) != (E8)3))
    {
        Object_143F217B0_1 tLocal8;
        void* pLocal7 = sub_0000000141687A80((Object_141687A80*)pArg1, (Object_141687A80_1*)(&tLocal8), nArg3 - 1);
        void* pLocal10;
        pLocal9 = ((Object_143F217B0_2*)sub_000000014160FC60(pLocal7, &pLocal10))->p00;
        void* pLocal11 = pArg1->pD0;
        Object_143F217B0_3 tLocal12;
        *(int*)((char*)&pLocal9 + 0) = sub_000000014041E520(GetRect((Object_1415B0990*)pLocal11, (Object_1415B0990_2*)(&tLocal12))) + sub_0000000143F22380((Object_143F22380*)pArg1, (unsigned char)sub_0000000143F20AA0(pLocal3));
    }
    else
    {
        Object_143F217B0_4 tLocal14;
        void* pLocal13 = sub_0000000141687A80((Object_141687A80*)pArg1, (Object_141687A80_1*)(&tLocal14), nArg3 - 1);
        void* pLocal15;
        pLocal9 = ((Object_143F217B0_5*)sub_000000014168BE20(pLocal13, &pLocal15))->p00;
        *(int*)((char*)&pLocal9 + 0) += pArg1->n30C;
    }
    pArg2->p00 = pLocal9;
    return pArg2;
}
