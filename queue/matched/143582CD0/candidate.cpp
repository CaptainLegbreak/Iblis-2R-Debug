// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143584790;
struct Object_143584790_1;
struct Object_143582CD0;
struct Object_143582CD0_1;
struct Object_143582CD0_2;
struct Object_143582CD0_3;
struct Object_143582CD0_4;
struct Object_143582CD0
{
    unsigned char n00;                  // 0x00
};
struct Object_143582CD0_1
{
    char n00;                           // 0x00
};
struct Object_143582CD0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_143582CD0_3
{
    int n00;                            // 0x00
};
struct Object_143582CD0_4
{
    void* p00;                          // 0x00
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
int sub_00000001404CC470(int);   // 0x00000001404CC470
void sub_0000000143583EA0(char**, char*);   // 0x0000000143583EA0
bool sub_0000000143583F00(char**, char*, char*, unsigned char*, unsigned char*);   // 0x0000000143583F00
unsigned char sub_00000001435846C0(char**, char*, void*, int, int*);   // 0x00000001435846C0
bool sub_0000000143584790(Object_143584790_1*, unsigned long long, Object_143584790*);   // 0x0000000143584790
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
extern "C" unsigned long long strlen(const char*);

// 0x0000000143582CD0
unsigned char sub_0000000143582CD0(unsigned long long nArg1, void* pArg2, Object_143582CD0* pArg3, Object_143582CD0_2* pArg4, Object_143582CD0_3* pArg5, void* pArg6, Object_143582CD0_4* pArg7)
{
    if (!pArg2)
    {
        pArg2 = (void*)(nArg1 + strlen((const char*)nArg1));
    }
    void* pLocal1 = (void*)nArg1;
    int nLocal2 = (int)(long long)((char*)pArg2 - nArg1);
    char nLocal3 = 0;
    unsigned char nLocal4 = 0;
    unsigned char nLocal5 = 0;
    if (!sub_0000000143583F00((char**)(&nArg1), (char*)pArg2, &nLocal3, &nLocal4, &nLocal5))
    {
        return 3;
    }
    if (sub_00000001404CC470(nLocal3) != 101)
    {
        return 3;
    }
    if (!nLocal4)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\e_spec.cpp", 569, "Invalid encoding specifier: encryption requires key ID, IV, and nested eSpec arguments");
        }
        return 3;
    }
    int nLocal6 = 0;
    if (!sub_00000001435846C0((char**)(&nArg1), (char*)pArg2, &pArg3->n00, 8, &nLocal6))
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\e_spec.cpp", 578, "Invalid encoding specifier: invalid encryption key ID in '%.*s'. Expected hex encoded bytes", nLocal2, pLocal1);
        }
        return 3;
    }
#line 581 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\e_spec.cpp"
    D2_ASSERT_TEXT((unsigned long long)(unsigned int)nLocal6 <= 8, "hexLength <= sizeof(tactEncryptionKeyId::data)");
    if ((unsigned long long)(unsigned int)nLocal6 != 8)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\e_spec.cpp", 586, "Invalid encoding specifier: truncated encryption key ID in '%.*s'. Expected %zu bytes, but got %u", nLocal2, pLocal1, (void*)8, nLocal6);
        }
        return 3;
    }
    if ((void*)nArg1 == pArg2 || ((Object_143582CD0_1*)nArg1)->n00 != 44)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\e_spec.cpp", 592, "Invalid encoding specifier: missing encryption IV and nested eSpec in '%.*s'", nLocal2, pLocal1);
        }
        return 3;
    }
    ++nArg1;
    nLocal6 = 0;
    if (!sub_00000001435846C0((char**)(&nArg1), (char*)pArg2, &pArg4->n00, 8, &nLocal6))
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\e_spec.cpp", 602, "Invalid encoding specifier: invalid encryption IV in '%.*s'. Expected hex encoded bytes", nLocal2, pLocal1);
        }
        return 3;
    }
#line 605 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\e_spec.cpp"
    D2_ASSERT_TEXT((unsigned long long)(unsigned int)nLocal6 <= 8, "hexLength <= sizeof(tactEncryptionIV::data)");
    pArg5->n00 = nLocal6;
    sub_00000001403361E0(&((char*)pArg4)[(unsigned int)nLocal6], (void*)(8 - (unsigned long long)(unsigned int)nLocal6));
    if ((void*)nArg1 == pArg2 || ((Object_143582CD0_1*)nArg1)->n00 != 44)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\e_spec.cpp", 613, "Invalid encoding specifier: missing nested eSpec for encryption in '%.*s'", nLocal2, pLocal1);
        }
        return 3;
    }
    ++nArg1;
    if (!sub_0000000143584790((Object_143584790_1*)(&nArg1), (unsigned long long)pArg2, (Object_143584790*)pArg6))
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\e_spec.cpp", 621, "Invalid encoding specifier: invalid encryption sub e-spec in '%.*s'", nLocal2, pLocal1);
        }
        return 3;
    }
    pArg7->p00 = (void*)nArg1;
    if (nLocal5)
    {
        if ((void*)nArg1 == pArg2 || ((Object_143582CD0_1*)nArg1)->n00 != 125)
        {
            return 3;
        }
        ++nArg1;
    }
    sub_0000000143583EA0((char**)(&nArg1), (char*)pArg2);
    if ((void*)nArg1 < pArg2)
    {
        return 3;
    }
    return 0;
}
