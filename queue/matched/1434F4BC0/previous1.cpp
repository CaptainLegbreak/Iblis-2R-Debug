// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Mapping_140B55870;
struct Object_1434F17C0;
struct Object_1434F4BC0;
struct Object_1434F4BC0_1;
struct Object_1434F4BC0_2;
struct Object_1434F4BC0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    unsigned int n20;                   // 0x20
    int n24;                            // 0x24
    void* p28;                          // 0x28
    int n30;                            // 0x30
    char _unk0x34[0x4];
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    int n48;                            // 0x48
    int n4C;                            // 0x4C
};
struct Object_1434F4BC0_1
{
    char _unk0x00[0x128];
    void* p128;                         // 0x128
    char _unk0x130[0x8];
    void* p138;                         // 0x138
};
struct Object_1434F4BC0_2
{
    char _unk0x00[0x1420];
    unsigned char n1420;                // 0x1420
};

unsigned long sub_0000000142A2EF10(Mapping_140B55870*);   // 0x0000000142A2EF10
void* sub_00000001434F01A0();   // 0x00000001434F01A0
void sub_00000001434F17C0(Object_1434F17C0*);   // 0x00000001434F17C0
void* sub_00000001434FBCC0(void*);   // 0x00000001434FBCC0
void* sub_00000001434FDD90(void*, int);   // 0x00000001434FDD90
void* sub_0000000143701610();   // 0x0000000143701610
// iblis: differs the caller takes 8 bytes
void sub_00000001437D6850(unsigned long);   // 0x00000001437D6850

// a local with a destructor
struct Scoped_1434F4BC0_3
{
    Scoped_1434F4BC0_3();   // 0x00000001434FB640
    ~Scoped_1434F4BC0_3();   // 0x00000001434FBB20
    unsigned char a00;
};
// 0x00000001434F4BC0
void* sub_00000001434F4BC0(Object_1434F4BC0_1* pArg1, unsigned int nArg2, void* pArg3, void* pArg4, int nArg5, unsigned int nArg6, int nArg7, void* pArg8, int nArg9, int nArg10)
{
    int nLocal2 = 0;
    while (true)
    {
        if (!pArg3)
        {
#line 2724 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
            D2_ASSERT_FAIL("buffer");
            break;
        }
        nLocal2 = 1;
        break;
    }
    if (!nLocal2)
    {
        sub_00000001437D6850(87);
        return 0;
    }
    Scoped_1434F4BC0_3 nLocal3;
    Object_1434F4BC0* pLocal4 = (Object_1434F4BC0*)sub_00000001434FDD90(sub_00000001434FBCC0(&nLocal3), 2);
    pLocal4->p10 = pArg8;
    pLocal4->p18 = pArg1;
    pLocal4->n20 = nArg2;
    pLocal4->n24 = pArg1->p128 ? (int)nArg2 : (int)(long long)((char*)pArg1->p138 + (nArg2 / 2));
    pLocal4->p28 = (char*)sub_0000000143701610() + nArg6;
    pLocal4->n30 = nArg7;
    pLocal4->p38 = pArg3;
    pLocal4->p40 = pArg4;
    pLocal4->n48 = nArg5;
    pLocal4->n4C = nArg9;
    sub_00000001434F17C0((Object_1434F17C0*)pArg1);
    if (nArg10)
    {
        sub_0000000142A2EF10((Mapping_140B55870*)(&((Object_1434F4BC0_2*)sub_00000001434F01A0())->n1420));
    }
    return pLocal4;
}
