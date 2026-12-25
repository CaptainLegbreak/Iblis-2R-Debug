// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool bcIsDigit(unsigned int);   // 0x00000001408DC050
void sub_0000000143583EA0(void*, void*);   // 0x0000000143583EA0
int sub_00000001437B8940(void*, void*, int, void*);   // 0x00000001437B8940
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143584310
bool sub_0000000143584310(char** pArg1, char* pArg2, int* pArg3, int* pArg4, unsigned char* pArg5)
{
    *pArg3 = 0;
    *pArg4 = 0;
    *pArg5 = 0;
    sub_0000000143583EA0(pArg1, pArg2);
    if (*pArg1 >= pArg2)
        return false;
    if (bcIsDigit(**pArg1))
    {
        char* pLocal1 = nullptr;
        *pArg3 = sub_00000001437B8940(*pArg1, &pLocal1, 10, nullptr);
        if (*pArg3 == 0)
        {
            if (0 != 1)
                LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\e_spec.cpp", 152, (char const*)"Invalid encoding specifier: block size must not be zero");
            return false;
        }
        *pArg1 = pLocal1;
        sub_0000000143583EA0(pArg1, pArg2);
        if (*pArg1 >= pArg2)
            return false;
        if (**pArg1 == 75 || **pArg1 == 107 || **pArg1 == 77 || **pArg1 == 109)
        {
            *pArg3 *= 0x400;
            if (**pArg1 == 77 || **pArg1 == 109)
                *pArg3 *= 0x400;
            ++*pArg1;
        }
    }
    sub_0000000143583EA0(pArg1, pArg2);
    if (*pArg1 >= pArg2)
        return false;
    if (**pArg1 == 61)
    {
        *pArg4 = 1;
        return true;
    }
    if (**pArg1 != 42)
        return false;
    ++*pArg1;
    sub_0000000143583EA0(pArg1, pArg2);
    if (*pArg1 >= pArg2)
        return false;
    if (*pArg3 == 0)
    {
        if (**pArg1 != 61)
            return false;
        *pArg4 = 1;
        *pArg5 = 1;
        return true;
    }
    if (bcIsDigit(**pArg1))
    {
        char* pLocal2 = nullptr;
        *pArg4 = sub_00000001437B8940(*pArg1, &pLocal2, 10, nullptr);
        if (*pArg4 == 0)
        {
            if (0 != 1)
                LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\e_spec.cpp", 206, (char const*)"Invalid encoding specifier: block count must not be zero");
            return false;
        }
        *pArg1 = pLocal2;
    }
    if (*pArg4 == 0)
        *pArg5 = 1;
    sub_0000000143583EA0(pArg1, pArg2);
    if (*pArg1 >= pArg2 || **pArg1 != 61)
        return false;
#line 219 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\e_spec.cpp"
    D2_ASSERT_TEXT(*pArg3 != 0 || *pArg4 != 0, "!(size == 0 && count == 0)");
    return true;
}
