// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// The same check where its value is used.
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct Object_14065F740;
struct Object_14065F740_1;
struct Object_14065F740_2;
struct Object_14065F740_3;
struct Object_14065F740_4;
struct Object_14065F740_5;
struct Object_14065F740
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};
struct Object_14065F740_1
{
    long long n00;                      // 0x00
};
struct Object_14065F740_2
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};
struct Object_14065F740_3
{
    unsigned char n00;                  // 0x00
};
struct Object_14065F740_4
{
    long long n00;                      // 0x00
};
struct Object_14065F740_5
{
    long long n00;                      // 0x00
};

extern char g_0000000145C66609[];   // 0x0000000145C66609
void* sub_00000001406710B0(void*, void*);   // 0x00000001406710B0
void* sub_00000001406723A0(void*, void*);   // 0x00000001406723A0
void* sub_000000014068A280(void*);   // 0x000000014068A280
void* sub_000000014068C090(void*);   // 0x000000014068C090
void* sub_000000014095E160(unsigned char);   // 0x000000014095E160

// 0x000000014065F740
void* sub_000000014065F740(unsigned char nArg1, int nArg2, int nArg3)
{
    Object_14065F740* pLocal1 = (Object_14065F740*)sub_000000014095E160(nArg1);
    switch (nArg3)
    {
    case 1:
    {
        void* pLocal2 = sub_00000001406710B0(pLocal1->p18, pLocal1->p20);
        Object_14065F740_1* pLocal3 = (Object_14065F740_1*)(&pLocal2);
#line 471 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugPanel.cpp"
        if (BC_VERIFY_VALUE(nArg2 >= 0 && (long long)nArg2 < pLocal3->n00, "index >= 0 && index < suffixCount"))
        {
            return sub_00000001406723A0(((Object_14065F740_2*)sub_000000014095E160(nArg1))->p18, &((Object_14065F740_3*)((long long)nArg2))->n00);
        }
        break;
    }
    case 0:
    {
        void* pLocal4 = sub_00000001406710B0(pLocal1->p20, pLocal1->p28);
        Object_14065F740_4* pLocal5 = (Object_14065F740_4*)(&pLocal4);
#line 475 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugPanel.cpp"
        if (BC_VERIFY_VALUE(nArg2 >= 0 && (long long)nArg2 < pLocal5->n00, "index >= 0 && index < prefixCount"))
        {
            return sub_00000001406723A0(((Object_14065F740_2*)sub_000000014095E160(nArg1))->p20, &((Object_14065F740_3*)((long long)nArg2))->n00);
        }
        break;
    }
    case 2:
    {
        void* pLocal6 = sub_000000014068C090(&pLocal1->n00);
        void* pLocal7 = sub_000000014068A280(&pLocal1->n00);
        void* pLocal8 = sub_00000001406723A0(pLocal7, pLocal6);
        void* pLocal9 = pLocal1->p28;
        void* pLocal10 = sub_00000001406710B0(pLocal9, pLocal8);
        Object_14065F740_5* pLocal11 = (Object_14065F740_5*)(&pLocal10);
#line 479 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugPanel.cpp"
        if (BC_VERIFY_VALUE(nArg2 >= 0 && (long long)nArg2 < pLocal11->n00, "index >= 0 && index < autoCount"))
        {
            return sub_00000001406723A0(((Object_14065F740_2*)sub_000000014095E160(nArg1))->p28, &((Object_14065F740_3*)((long long)nArg2))->n00);
        }
    }
    }
    return g_0000000145C66609;
}
