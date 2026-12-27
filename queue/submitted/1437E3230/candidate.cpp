// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1437E3230;
struct Object_1437E3230
{
    char _unk0x00[0x120];
};

void* Allocator_14337AD30(void*);   // 0x000000014337AD30
void sub_00000001436EB790(void*);   // 0x00000001436EB790
void* sub_00000001436EBDC0(void*);   // 0x00000001436EBDC0
void* sub_00000001436FBD20(void*, void*, void*);   // 0x00000001436FBD20
// iblis: differs the types here are placeholders, and the code is the same
void SErrSetLastError(unsigned long);   // 0x00000001437D6850
unsigned char sub_00000001437E4D00(void*, void*, int, int, void*, int);   // 0x00000001437E4D00
void* sub_00000001437E7670(void*);   // 0x00000001437E7670
extern "C" __declspec(dllimport) int MultiByteToWideChar(int, int, void*, int, void*, int);

// 0x00000001437E3230
unsigned char sub_00000001437E3230(char* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    int nLocal1 = 0;
    while (true)
    {
        if (!pArg1)
        {
#line 592 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\W32\\SReg.cpp"
            D2_ASSERT_FAIL("keyname");
            break;
        }
        if (!*pArg1)
        {
#line 593 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\W32\\SReg.cpp"
            D2_ASSERT_FAIL("*keyname");
            break;
        }
        if (!pArg2)
        {
#line 594 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\W32\\SReg.cpp"
            D2_ASSERT_FAIL("valuename");
            break;
        }
        if (!pArg4)
        {
#line 595 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\W32\\SReg.cpp"
            D2_ASSERT_FAIL("string");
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
    int nLocal2 = MultiByteToWideChar(0xFDE9, 0, pArg4, -1, nullptr, 0);
    if (nLocal2 == 0)
        return 0;
    Object_1437E3230 tLocal3;
    unsigned char nLocal4;
    sub_00000001436FBD20(&tLocal3, (void*)(long long)nLocal2, Allocator_14337AD30(&nLocal4));
    MultiByteToWideChar(0xFDE9, 0, pArg4, -1, sub_00000001436EBDC0(&tLocal3), nLocal2);
    int nLocal5 = (int)((long long)sub_00000001437E7670(&tLocal3) << 1);
    void* pLocal6 = sub_00000001436EBDC0(&tLocal3);
    unsigned char nLocal7 = sub_00000001437E4D00(pArg1, pArg2, nArg3, 1, pLocal6, nLocal5);
    sub_00000001436EB790(&tLocal3);
    return nLocal7;
}
