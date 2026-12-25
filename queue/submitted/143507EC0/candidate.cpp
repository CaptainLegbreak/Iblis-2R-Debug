// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_140384120;
struct Object_140384120_1;
struct Object_143507EC0;
struct Object_143507EC0_1;
struct Object_143507EC0_2;
struct Object_143507EC0_3;
struct Object_143507EC0
{
    char _unk0x00[0x20];
    Object_143507EC0_1* p20;            // 0x20
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    int n50;                            // 0x50
    unsigned int n54;                   // 0x54
    unsigned char n58;                  // 0x58
    char _unk0x59[0x7];
    void* p60;                          // 0x60
    void* p68;                          // 0x68
    void* p70;                          // 0x70
    unsigned char n78;                  // 0x78
};
struct Object_143507EC0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143507EC0_2
{
    char _unk0x00[0x18];
    unsigned int n18;                   // 0x18
    char _unk0x1C[0x64];
};
struct Object_143507EC0_3
{
    void* _unk0x00[3];
};

void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120
void* sub_0000000140396840(void*);   // 0x0000000140396840
void* sub_0000000140490D80(void*, void*);   // 0x0000000140490D80
void* sub_0000000140491150(void*);   // 0x0000000140491150
void* sub_0000000140691910(void*, void*);   // 0x0000000140691910
void* sub_00000001435093F0(void*, void*);   // 0x00000001435093F0
bool sub_000000014350A0E0(void*);   // 0x000000014350A0E0
bool sub_000000014352C070(void*, void*, void*, int);   // 0x000000014352C070

struct Value_143507EC0_1
{
    ~Value_143507EC0_1();   // 0x0000000140490CA0
    void* a00;
};
Value_143507EC0_1 sub_00000001404909C0(void*);   // 0x00000001404909C0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000143507EC0
bool sub_0000000143507EC0(Object_143507EC0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
#line 230 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\TACT\\ngdp.cpp"
    D2_ASSERT_TEXT(!sub_000000014350A0E0(pArg1), "!is_open()");
    pArg1->p20 = (Object_143507EC0_1*)pArg2;
    Object_143507EC0_2 tLocal2;
    E8 nLocal1 = (E8)(unsigned char)sub_000000014352C070((void*)(*(long long*)((char*)(&pArg1->p20->n00) + 0)), sub_0000000140396840(pArg3), &tLocal2, 1);
    if (nLocal1 != E8())
    {
        pArg1->n78 = (unsigned char)nLocal1;
        return false;
    }
    Object_143507EC0_3 tLocal4;
    void* pLocal3 = &tLocal4;
    sub_0000000140691910(&pArg1->n28, Handle_141293D00((Object_140384120*)pLocal3, (Object_140384120_1*)pArg3));
    pArg1->n50 = 0;
    pArg1->n54 = tLocal2.n18;
    if (pArg4)
    {
        pArg1->p70 = sub_00000001435093F0((void*)(unsigned long long)pArg1->n54, pArg4);
        sub_0000000140490D80(&pArg1->n58, (void*)&(const Value_143507EC0_1&)sub_00000001404909C0(pArg1->p70));
        pArg1->p60 = sub_0000000140491150(&pArg1->n58);
        pArg1->p68 = sub_0000000140491150(&pArg1->n58);
    }
    return true;
}
