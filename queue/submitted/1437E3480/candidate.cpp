// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1437E3480;
struct Object_1437E3480_1;
struct Object_1437E3480_1
{
    char _unk0x00[0x820];
};
struct Object_1437E3480
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

unsigned long long SStrLen(char const*);   // 0x00000001403B7930
void* Allocator_14337AD30(void*);   // 0x000000014337AD30
void* sub_00000001436EBDC0(void*);   // 0x00000001436EBDC0
void SErrSetLastError(unsigned long);   // 0x00000001437D6850
bool sub_00000001437E4D00(void*, void*, int, int, void*, int);   // 0x00000001437E4D00
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001437E6080(void*, void*, void*);   // 0x00000001437E6080
void sub_00000001437E6340(void*);   // 0x00000001437E6340
void* sub_00000001437E7670(void*);   // 0x00000001437E7670
extern "C" __declspec(dllimport) int MultiByteToWideChar(int, int, void*, int, void*, int);

// 0x00000001437E3480
unsigned char sub_00000001437E3480(char* pArg1, void* pArg2, int nArg3, long long nArg4)
{
    int nLocal1 = 0;
    while (true)
    {
        if (!pArg1)
        {
#line 611 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\W32\\SReg.cpp"
            D2_ASSERT_FAIL("keyname");
            break;
        }
        if (!*pArg1)
        {
#line 612 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\W32\\SReg.cpp"
            D2_ASSERT_FAIL("*keyname");
            break;
        }
        if (!pArg2)
        {
#line 613 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\W32\\SReg.cpp"
            D2_ASSERT_FAIL("valuename");
            break;
        }
        if (nArg4 == 0)
        {
#line 614 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\W32\\SReg.cpp"
            D2_ASSERT_FAIL("strings");
            break;
        }
        nLocal1 = 1;
        break;
    }
    if (nLocal1 == 0)
    {
        SErrSetLastError(87);
        return 0;
    }
    long long nLocal2 = 0;
    long long nLocal3 = 0;
    while (true)
    {
        long long nLocal4 = nArg4 + nLocal2;
        long long nLocal5 = (long long)(&((Object_1437E3480*)SStrLen((char const*)nLocal4))->n01);
        nLocal2 += nLocal5;
        nLocal5 = MultiByteToWideChar(0xFDE9, 0, (void*)nLocal4, (int)nLocal5, nullptr, 0);
        if (nLocal5 == 0)
            return 0;
        nLocal3 += nLocal5;
        if (nLocal5 == 1)
            break;
    }
    Object_1437E3480_1 tLocal6;
    unsigned char nLocal7;
    sub_00000001437E6080(&tLocal6, (void*)nLocal3, Allocator_14337AD30(&nLocal7));
    MultiByteToWideChar(0xFDE9, 0, (void*)nArg4, (int)nLocal2, sub_00000001436EBDC0(&tLocal6), (int)nLocal3);
    int nLocal8 = (int)((long long)sub_00000001437E7670(&tLocal6) << 1);
    void* pLocal9 = sub_00000001436EBDC0(&tLocal6);
    bool bLocal10 = sub_00000001437E4D00(pArg1, pArg2, nArg3, 7, pLocal9, nLocal8);
    sub_00000001437E6340(&tLocal6);
    return bLocal10;
}
