// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_144ABE670;
struct Object_144B3ADC0;
struct Object_144B3ADC0_1;
struct Object_144B3ADC0_2;
struct Object_144B3ADC0_2
{
    char _unk0x00[0x18];
};
struct Object_144B3ADC0_1
{
    char _unk0x00[0x10];
};
struct Object_144B3ADC0
{
    char _unk0x00[0x10];
};
struct Object_144ABE670
{
    char _unk0x00[0x130];
};

void* sub_0000000144A376D0(void*, ...);   // 0x0000000144A376D0
// iblis: differs its verified types are not declared in this unit
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(void*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
void* sub_0000000144ACB940(void*, void*);   // 0x0000000144ACB940
void* sub_0000000144ACCED0(void*, void*, void*);   // 0x0000000144ACCED0
void* sub_0000000144AFFF90(void*, void*);   // 0x0000000144AFFF90
void* sub_0000000144B00090(void*, void*, void*);   // 0x0000000144B00090
void* sub_0000000144B3BEB0(void*, void*);   // 0x0000000144B3BEB0
void* sub_0000000144B3BF70(void*, void*, void*);   // 0x0000000144B3BF70

// 0x0000000144B3ADC0
bool sub_0000000144B3ADC0(int nArg1, int* pArg2)
{
    switch (nArg1)
    {
    case 0:
        *pArg2 = 1;
        break;
    case 1:
        *pArg2 = 2;
        break;
    case 2:
        *pArg2 = 3;
        break;
    case 3:
        *pArg2 = 4;
        break;
    case 4:
        *pArg2 = 5;
        break;
    default:
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(nullptr)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal1 = sub_0000000144A376D0(nullptr);
                int nLocal2 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal3;
                sub_0000000144ABE670(&tLocal3, nLocal2, pLocal1, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\network\\network_impl\\default\\platform_winsock\\socket_platform_dependent_winsock.cpp", 104);
                Object_144B3ADC0 tLocal4;
                void* pLocal5 = sub_0000000144ACB940(&tLocal3, sub_0000000144ACCED0(&tLocal4, (void*)"event", (void*)"unsupported_socket_type_found"));
                Object_144B3ADC0_1 tLocal6;
                void* pLocal7 = sub_0000000144B00090(&tLocal6, (void*)"method", (void*)"BGSNetSocketTypeToWinsock");
                void* pLocal8 = sub_0000000144AFFF90(pLocal5, pLocal7);
                Object_144B3ADC0_2 tLocal9;
                void* pLocal10 = sub_0000000144B3BF70(&tLocal9, (void*)"value", &nArg1);
                sub_0000000144B3BEB0(pLocal8, pLocal10);
                sub_0000000144ABE810(&tLocal3);
            }
        } while (0);
#line 105 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\network\\network_impl\\default\\platform_winsock\\socket_platform_dependent_winsock.cpp"
        D2_ASSERT_TEXT(0, "0 && \"Unsupported Socket Type Value!\"");
        return false;
    }
    return true;
}
