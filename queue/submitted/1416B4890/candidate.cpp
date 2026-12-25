// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// The same check where its value is used.
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct Buffer;
struct Object_140699A10;
struct Object_1415D8460_1;
struct Object_1415EF2B0;
struct Object_1416B5BC0;
struct Object_1416B4890;
struct Object_1416B4890_1;
struct Object_1416B4890_2;
struct Object_1416B4890_3;
struct Object_1416B4890_1
{
    long long _unk0x00[5];
};
struct Object_1416B4890
{
    char _unk0x00[0x818];
    unsigned char n818;                 // 0x818
    char _unk0x819[0x867];
    Object_1416B4890_1 a1080[250];
    char _unk0x3790[0x4];
    int n3794;                          // 0x3794
    int n3798;                          // 0x3798
    char _unk0x379C[0x4];
    unsigned char n37A0;                // 0x37A0
};
struct Object_1416B4890_2
{
    void* _unk0x00[2];
};
struct Object_1416B4890_3
{
    long long _unk0x00[5];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* c_str(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_0000000140699A10(Object_140699A10*, void*);   // 0x0000000140699A10
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
bool sub_00000001415EF2B0(Object_1415EF2B0*);   // 0x00000001415EF2B0
void* sub_00000001415EF2D0(void*);   // 0x00000001415EF2D0
void* sub_00000001416B4DB0(void*);   // 0x00000001416B4DB0
void sub_00000001416B5BC0(Object_1416B5BC0*, int);   // 0x00000001416B5BC0

// 0x00000001416B4890
void sub_00000001416B4890(Object_1416B4890* pArg1, int nArg2)
{
#line 195 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\DropdownListWidget.cpp"
    if (BC_VERIFY_VALUE(nArg2 < pArg1->n3794, "index < m_stateCount") && nArg2 != pArg1->n3798)
    {
        void* pLocal1 = sub_00000001416B4DB0(pArg1);
        if (pLocal1)
        {
            sub_00000001416B5BC0((Object_1416B5BC0*)pLocal1, nArg2);
        }
        void* pLocal2 = &pArg1->n818;
        void* pLocal3 = &pArg1->a1080[nArg2];
        Object_1416B4890_2 tLocal4;
        ((sub_00000001403C03E0_Pair*)pLocal3)->Make(&tLocal4);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal2, &tLocal4);
        if (sub_00000001415EF2B0((Object_1415EF2B0*)(&pArg1->n818)))
        {
            Object_1416B4890_3 tLocal5;
            D2Value1414FAA90Strc(&tLocal5, &pArg1->n37A0);
            void* pLocal6 = c_str(sub_00000001415EF2D0(&pArg1->n818));
            sub_000000014033DA40(&tLocal5, sub_00000001403975D0(&tLocal5) ? (void*)"%s" : (void*)"\n %s", pLocal6);
            sub_0000000140699A10((Object_140699A10*)pArg1, &tLocal5);
            FreeBuffer(*(Buffer*)(&tLocal5));
        }
        else
        {
            sub_0000000140699A10((Object_140699A10*)pArg1, &pArg1->n37A0);
        }
        pArg1->n3798 = nArg2;
    }
}
