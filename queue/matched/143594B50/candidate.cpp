// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_143594B50;
struct Object_143594B50_1;
struct Object_143594B50_2;
struct Object_143594B50_2
{
    char _unk0x00[0x28];
};
struct Object_143594B50_1
{
    char _unk0x00[0x10];
};
struct Object_143594B50
{
    char _unk0x00[0x450];
    unsigned char n450;                     // 0x450
};

void* tactResultString(unsigned char);   // 0x0000000143533950
// iblis: differs its verified types are not declared in this unit
void* sub_000000014355BE40(void*, void*);   // 0x000000014355BE40
void* sub_0000000143596010(void*);   // 0x0000000143596010
bool sub_0000000143596C30(void*, void*, unsigned char, unsigned char, void*, void*, void*);   // 0x0000000143596C30
bool sub_0000000143597730(void*);   // 0x0000000143597730
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143594B50
bool sub_0000000143594B50(Object_143594B50* pArg1, Object_143594B50_1* pArg2, unsigned char nArg3, unsigned char nArg4, Object_143594B50_1* pArg5, void** pArg6)
{
    void* pLocal1 = sub_0000000143596010(&pArg1->n450);
    if (sub_0000000143597730(pLocal1))
    {
        int nLocal2 = 0;
        bool bLocal3 = sub_0000000143596C30(pLocal1, pArg2, nArg3, nArg4, pArg5, pArg6, &nLocal2);
        if (Byte(bLocal3) != Byte(0))
        {
            Object_143594B50_2 tLocal4;
            sub_000000014355BE40(&tLocal4, pArg2);
            if (0 != 1)
                LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_state_utils.cpp", 115, (char const*)"Failed to find key %s in CDN Index. Error (%u): %s", &tLocal4, bLocal3, tactResultString(bLocal3));
            return bLocal3;
        }
    }
    else
    {
#line 122 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_state_utils.cpp"
        D2_ASSERT_TEXT((unsigned long long)(unsigned int)nArg3 == 16, "eKeySize == sizeof(tactKey::data)");
        *pArg5 = *pArg2;
        *pArg6 = nullptr;
    }
    return false;
}
