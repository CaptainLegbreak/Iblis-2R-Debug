// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets a message and the variables it speaks of.
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct Object_1437D3C40;
struct Object_1437D3190;
struct Object_1437D3190_1;
struct Object_1437D3190_2;
struct Object_1437D3190_3;
struct Object_1437D3190_4;
struct Object_1437D3190
{
    char n00;                           // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_1437D3190_1
{
    char n00;                           // 0x00
};
struct Object_1437D3190_2
{
    char n00;                           // 0x00
};
struct Object_1437D3190_3
{
    long long _unk0x00[32];
};
struct Object_1437D3190_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
};

void* sub_00000001403810B0(void*, void*, void*);   // 0x00000001403810B0
bool sub_00000001414991A0(D2AssertSite*, const char*, const void*);   // 0x00000001414991A0
// iblis: differs the variables are handed on by their address
void* bcStrNCopy(void*, unsigned long long, void*, void*);   // 0x0000000143776AD0
bool sub_00000001437D3790(D2AssertSite*, const char*, const void*, const void*, const void*);   // 0x00000001437D3790
// iblis: differs the variables are handed on by their address
bool sub_00000001437D3930(D2AssertSite*, const char*, const void*, const unsigned long long&);   // 0x00000001437D3930
// iblis: differs the variables are handed on by their address
void* sub_00000001437D3C40(Object_1437D3C40*, void*, void*, void*);   // 0x00000001437D3C40

// 0x00000001437D3190
unsigned long long sub_00000001437D3190(void* dst, void* len, void* pArg3, void* pArg4, unsigned long long nArg5)
{
    unsigned long long d = 0;
    unsigned int nLocal2 = 0;
    unsigned long long head = (unsigned long long)pArg3;
    unsigned long long nLocal4 = head;
    while (((Object_1437D3190*)head)->n00)
    {
        for (; ((Object_1437D3190_1*)nLocal4)->n00 != 123 && ((Object_1437D3190_1*)nLocal4)->n00; ++nLocal4)
        {
        }
        d += (unsigned long long)bcStrNCopy((char*)dst + d, len > (void*)d ? (unsigned long long)((char*)len - d) : 0, (void*)head, (void*)(nLocal4 - head));
        if (!((Object_1437D3190_1*)nLocal4)->n00)
        {
            break;
        }
        void* pLocal5 = (void*)nLocal4;
        ++nLocal4;
        head = (unsigned long long)pLocal5;
        if (((Object_1437D3190_1*)nLocal4)->n00 == 123)
        {
            void* pLocal6 = (void*)nLocal4;
            ++nLocal4;
            head = (unsigned long long)pLocal6;
            continue;
        }
        if (((Object_1437D3190_1*)nLocal4)->n00 != 125 && ((Object_1437D3190_1*)nLocal4)->n00 != 58 && (((Object_1437D3190_1*)nLocal4)->n00 < 48 || ((Object_1437D3190_1*)nLocal4)->n00 > 57))
        {
            continue;
        }
        for (; ((Object_1437D3190_1*)nLocal4)->n00 != 125 && ((Object_1437D3190_1*)nLocal4)->n00; ++nLocal4)
        {
        }
#line 35 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\fmt.cpp"
        if (BC_VERIFY_VALUE_WITH(((Object_1437D3190_1*)nLocal4)->n00, "*tail != 0", "\"Formatter not closed\"", sub_00000001414991A0, "Formatter not closed", &head))
        {
            unsigned long long nLocal7 = head + 1;
            unsigned int n = 0;
            for (; ((Object_1437D3190_2*)nLocal7)->n00 >= 48 && ((Object_1437D3190_2*)nLocal7)->n00 <= 57; ++nLocal7)
            {
                n += n * 9 + ((Object_1437D3190_2*)nLocal7)->n00 - 48;
                nLocal2 = n;
            }
#line 41 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\fmt.cpp"
            if (BC_VERIFY_VALUE_WITH((unsigned long long)nLocal2 < nArg5, "item < count", "\"Too few format items\"", sub_00000001437D3790, "Too few format items", &head, &nArg5, &nLocal2))
            {
                if (((Object_1437D3190_2*)nLocal7)->n00 == 58)
                {
                    ++nLocal7;
                }
#line 46 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\fmt.cpp"
                if (BC_VERIFY_VALUE_WITH((long long)(nLocal4 - nLocal7) < 256, "tail - body < 256", "\"Format specification too long\"", sub_00000001437D3930, "Format specification too long", &head, nLocal4 - nLocal7))
                {
                    Object_1437D3190_3 sfmt;
                    sub_00000001403810B0(&sfmt, (void*)nLocal7, (void*)(nLocal4 - nLocal7));
                    void* pLocal10 = &((Object_1437D3190_4*)pArg4)[nLocal2].n00;
                    ++nLocal2;
                    d += (unsigned long long)sub_00000001437D3C40((Object_1437D3C40*)pLocal10, (char*)dst + d, len > (void*)d ? (char*)len - d : 0, &sfmt);
                    head = nLocal4 + 1;
                }
            }
            ++nLocal4;
        }
    }
    return d;
}
