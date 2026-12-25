// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143604470;
struct Object_143604470_1;
struct Object_143604470_2;
struct Object_143604470_3;
struct Object_143604470_4;
struct Object_143604470_5;
struct Object_143604470_6;
struct Object_1436618E0;
struct Object_143604470_6
{
    void* _unk0x00[1];
    unsigned char n08;                      // 0x08
    char _unk0x09;
    short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[1];
};
struct Object_143604470_5
{
    void* _unk0x00[1];
    unsigned char n08;                      // 0x08
    char _unk0x09;
    short _unk0x0A;
    int _unk0x0C;
};
struct Object_143604470_3
{
    char _unk0x00[0x8];
};
struct Object_143604470_4
{
    Object_143604470_3 t00;                 // 0x00
};
struct Object_143604470_2
{
    Object_143604470_3 t00;                 // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    int n30;                                // 0x30
};
struct Object_143604470_1
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_143604470
{
    char _unk0x00[0x18];
    Object_1436618E0* p18;                  // 0x18
    char _unk0x20[0x18];
    unsigned char n38;                      // 0x38
    char _unk0x39[0xF];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x2F];
    unsigned char n78;                      // 0x78
    char _unk0x79[0xCF];
    unsigned char n148;                     // 0x148
};

extern char g_000000014823BAA8[];   // 0x000000014823BAA8
void* sub_00000001414BFE70(void*, void*);   // 0x00000001414BFE70
void sub_00000001414C3850(void*);   // 0x00000001414C3850
bool sub_00000001435AB7C0(void*, void*);   // 0x00000001435AB7C0
void sub_0000000143601FC0(void*);   // 0x0000000143601FC0
void sub_00000001436056A0(void*, void*, void*);   // 0x00000001436056A0
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014360AAC0(void*, void*, void*, void*);   // 0x000000014360AAC0
void* sub_000000014360AE00(void*, void*, void*, void*);   // 0x000000014360AE00
void* sub_000000014360B310(void*);   // 0x000000014360B310
void sub_000000014360BB60(void*);   // 0x000000014360BB60
void sub_000000014360BB70(void*);   // 0x000000014360BB70
void* sub_000000014360CE50(void*, void*);   // 0x000000014360CE50
void* sub_000000014360CF40(void*);   // 0x000000014360CF40
void* sub_00000001436618E0(Object_1436618E0*, void**, long long, unsigned long long, unsigned int, void*, void*);   // 0x00000001436618E0

// 0x0000000143604470
int sub_0000000143604470(Object_143604470* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5, Object_143604470_4* pArg6, void* pArg7, void* pArg8)
{
    void* pLocal1;
    sub_00000001414BFE70(&pLocal1, &pArg1->n38);
    void* pLocal2 = &((Object_143604470_1*)sub_000000014360CF40(pArg2))->n38;
    Object_1436618E0* pLocal3 = pArg1->p18;
    void* pLocal4 = sub_00000001436618E0(pLocal3, (void**)pLocal2, (long long)pArg5, (unsigned long long)pArg3, nArg4, (void*)sub_00000001436056A0, pArg1);
    if (sub_00000001435AB7C0(&pLocal4, g_000000014823BAA8))
    {
        int nLocal5 = 8;
        sub_00000001414C3850(&pLocal1);
        sub_0000000143601FC0(pArg2);
        return nLocal5;
    }
    Object_143604470_2* pLocal6 = (Object_143604470_2*)sub_000000014360B310(&pArg1->n148);
    pLocal6->t00 = pArg6->t00;
    pLocal6->p08 = pLocal4;
    pLocal6->p18 = pArg7;
    pLocal6->p20 = pArg8;
    sub_000000014360CE50(&pLocal6->n10, pArg2);
    pLocal6->p28 = pArg3;
    pLocal6->n30 = nArg4;
    void* pLocal7 = &pArg1->n48;
    Object_143604470_5 tLocal8;
    sub_000000014360AE00(pLocal7, &tLocal8, pLocal6, &pLocal6);
    if (0)
        sub_000000014360BB70(&tLocal8);
#line 754 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
    D2_ASSERT_TEXT(tLocal8.n08, "insert.added");
    void* pLocal9 = &pArg1->n78;
    Object_143604470_6 tLocal10;
    sub_000000014360AAC0(pLocal9, &tLocal10, &pLocal6->p08, &pLocal6);
    if (0)
        sub_000000014360BB60(&tLocal10);
#line 760 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
    D2_ASSERT_TEXT(tLocal10.n08, "insert.added");
    int nLocal11 = 0;
    sub_00000001414C3850(&pLocal1);
    sub_0000000143601FC0(pArg2);
    return nLocal11;
}
