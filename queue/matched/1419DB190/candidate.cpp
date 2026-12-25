// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct Object_1419DB190;
struct Object_1419DB190_1;
struct Object_1419DB190_2;
struct Object_1419DB190_3;
struct Object_1419DB190
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x1F];
    int n38;                            // 0x38
    int n3C;                            // 0x3C
};
struct Object_1419DB190_1
{
    long long _unk0x00[5];
};
struct Object_1419DB190_2
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
};
struct Object_1419DB190_3
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};

void* sub_00000001403352C0(void*);   // 0x00000001403352C0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001406B7610(void*);   // 0x00000001406B7610
void DebugTrace(char const*, ...);   // 0x0000000141962F20
void sub_00000001419DE130(void*, void*, void*, void*);   // 0x00000001419DE130
bool sub_00000001419E1F60(void*);   // 0x00000001419E1F60
// iblis: differs the result is used here
void sub_0000000141A06000(unsigned long long, unsigned long long);   // 0x0000000141A06000

// 0x00000001419DB190
int sub_00000001419DB190(void* hIndex, void* pArg2, unsigned char nArg3)
{
#line 1001 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Excel\\Excel.cpp"
    D2_ASSERT_TEXT(hIndex, "hIndex");
    Object_1419DB190* pLocal3 = (Object_1419DB190*)hIndex;
#line 1005 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Excel\\Excel.cpp"
    D2_ASSERT_TEXT(sub_00000001419E1F60(&pLocal3->n00), "ptIndex->tbl.empty()");
    unsigned char nLocal5;
    Object_1419DB190_1 tLocal4;
    String_143E5C680(&tLocal4, pArg2, (unsigned long long)Allocator_143E5C680(&nLocal5));
    void* pLocal6 = sub_000000014033EFC0(&tLocal4);
    void* pLocal7 = sub_000000014033DF70(&tLocal4);
    sub_0000000141A06000((unsigned long long)pLocal7, (unsigned long long)pLocal6);
    if (sub_00000001403975D0(&tLocal4))
    {
        pLocal3->n3C = pLocal3->n38;
    }
    void* pLocal8 = &pLocal3->n18;
    Object_1419DB190_2 tLocal9;
    sub_00000001419DE130(pLocal8, &tLocal9, sub_00000001403352C0(&tLocal4), &pLocal3->n38);
    if (!tLocal9.n18)
    {
        if (nArg3)
        {
            int nLocal1 = ((Object_1419DB190_3*)sub_00000001406B7610(&tLocal9))->n28;
            FreeBuffer(*(Buffer*)(&tLocal4));
            return nLocal1;
        }
        else
        {
            DebugTrace("Duplicate string index '%s'", c_str(sub_00000001406B7610(&tLocal9)));
        }
    }
    int nLocal10 = pLocal3->n38;
    ++pLocal3->n38;
    int nLocal2 = nLocal10;
    FreeBuffer(*(Buffer*)(&tLocal4));
    return nLocal2;
}
