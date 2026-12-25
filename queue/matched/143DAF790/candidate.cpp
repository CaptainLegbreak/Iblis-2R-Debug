// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143DAF790;
struct Object_143DAF790_1;
struct Object_143DAF790_2;
struct Object_143DAF790_2
{
    void* _unk0x00[2];
};
struct Object_143DAF790_1
{
    void* _unk0x00[4];
};
struct Object_143DAF790
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};

extern char g_0000000149CC5F60[];   // 0x0000000149CC5F60
void* sub_0000000143DB2210(void*, void*, void*);   // 0x0000000143DB2210
void* sub_0000000143DB4E80(void*, void*, void*);   // 0x0000000143DB4E80
void* sub_0000000143DB5510(void*, void*);   // 0x0000000143DB5510
void sub_0000000143DB7C40(void*);   // 0x0000000143DB7C40
void sub_0000000143DB7F10(void*);   // 0x0000000143DB7F10
void* sub_0000000143DBB6F0(void*, void*);   // 0x0000000143DBB6F0

// 0x0000000143DAF790
void sub_0000000143DAF790(Object_143DAF790* pArg1)
{
    void* pLocal1 = &pArg1->n38;
#line 86 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\include\\Common\\Interface.h"
    D2_ASSERT_TEXT(!sub_0000000143DBB6F0(pLocal1, g_0000000149CC5F60), "m_mapHandlers.count(T::ID) == 0");
    void* pLocal2 = &pArg1->n38;
    Object_143DAF790_1 tLocal3;
    Object_143DAF790_2 tLocal4;
    void* pLocal5;
    sub_0000000143DB2210(pLocal2, &tLocal3, sub_0000000143DB4E80(&tLocal4, g_0000000149CC5F60, sub_0000000143DB5510(&pLocal5, pArg1)));
    sub_0000000143DB7C40(&tLocal4);
    sub_0000000143DB7F10(&pLocal5);
}
