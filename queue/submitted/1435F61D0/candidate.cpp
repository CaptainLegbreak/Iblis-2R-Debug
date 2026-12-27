// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_143544910;
struct Object_1435FD220;
struct Object_1436132D0;
struct Object_1436165E0_1;
struct Object_143626010;
enum casResult : int;
struct Object_1435F61D0;
struct Object_1435F61D0_1;
struct Object_1435F61D0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x4F];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x9CF];
    void* pA28;                         // 0xA28
    char _unk0xA30[0xE8];
    unsigned char nB18;                 // 0xB18
};
struct Object_1435F61D0_1
{
    void* p00;                          // 0x00
    void* _unk0x08[1];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[3];
    E8 n30;                             // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[1];
};

struct Object_1436148E0
{
    int sub_00000001436148E0(void*, int, void*, void*, void*, void*, void*);   // 0x00000001436148E0
    void* _unk0x00[1];
};
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
namespace bcString {
void* Data(Object_143544910*);   // 0x0000000143544910
}
char const* sub_00000001435F0750(casResult);   // 0x00000001435F0750
void sub_00000001435F57B0(void*, int, void*);   // 0x00000001435F57B0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001435FD220(Object_1435FD220*, void*);   // 0x00000001435FD220
int sub_0000000143611480(Object_1436132D0*, void*, long long, int, int*);   // 0x0000000143611480
bool sub_00000001436127A0(void*, void*, unsigned char*, int*);   // 0x00000001436127A0
int sub_00000001436165E0(void*, Object_1436165E0_1*, unsigned char, void*);   // 0x00000001436165E0
unsigned char sub_0000000143626010(unsigned char*, int, void*, Object_143626010*);   // 0x0000000143626010
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001435F61D0
int sub_00000001435F61D0(Object_1435F61D0* pArg1, void* pArg2, int nArg3, void* pArg4, unsigned char nArg5)
{
    void* pLocal2 = &pArg1->n58;
    int nLocal1 = ((Object_1436148E0*)pLocal2)->sub_00000001436148E0(bcString::Data((Object_143544910*)(&pArg1->n08)), nArg3, pArg2, (void*)sub_00000001435F57B0, pArg1, pArg4, nArg5 ? &pArg1->nB18 : 0);
    if (nLocal1)
    {
        void* pLocal3 = (void*)sub_00000001435F0750((casResult)nLocal1);
        void* pLocal4 = bcString::Data((Object_143544910*)(&pArg1->n08));
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp", 351, "failed to bind Container index at '%s': %d (%s)", pLocal4, nLocal1, pLocal3);
        return nLocal1;
    }
    void* pLocal5 = pArg1->pA28;
    sub_00000001435FD220((Object_1435FD220*)pLocal5, nArg5 ? &pArg1->nB18 : 0);
    int nLocal6 = 0;
    void* pLocal7 = pArg1->p00;
    void* pLocal8 = bcString::Data((Object_143544910*)(&pArg1->n08));
    unsigned char aLocal9[1024];
    if (!sub_00000001436127A0(pLocal8, pLocal7, (unsigned char*)aLocal9, &nLocal6))
    {
        return 8;
    }
    if (!nLocal6)
    {
        return 0;
    }
    unsigned int nLocal10 = 0;
    for (; nLocal10 < 1023; ++nLocal10)
    {
        if (!aLocal9[nLocal10])
        {
            continue;
        }
        long long nLocal11 = (unsigned long long)nLocal10 * 0x40000000;
        int nLocal12 = 0;
        void* pLocal13 = pArg1->pA28;
        char aLocal14[480];
        nLocal1 = sub_0000000143611480((Object_1436132D0*)pLocal13, aLocal14, nLocal11, 480, &nLocal12);
        if (nLocal1 == 2)
        {
#line 395 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp"
            D2_ASSERT_TEXT(!nLocal12, "bytesRead == 0");
            LogWrite("casc", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp", 396, "Archive file %u is missing. Container will initialize, but files may be missing.", nLocal10);
        }
        else
        {
            if (nLocal1)
            {
                LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp", 400, "Failed to read archive '%u', failing validation.", nLocal10);
                return 8;
            }
        }
        if ((unsigned int)nLocal12 < 480)
        {
            sub_00000001403361E0(&aLocal14[(unsigned int)nLocal12], (void*)(unsigned long long)(unsigned int)(480 - nLocal12));
        }
        unsigned int nLocal15 = 0;
        for (; nLocal15 < 16; ++nLocal15)
        {
            void* pLocal16 = &aLocal14[nLocal15 * 30];
            void* pLocal17 = (void*)(nLocal11 + (unsigned long long)(nLocal15 * 30));
            Object_1435F61D0_1 tLocal18;
            if (!sub_0000000143626010((unsigned char*)pLocal16, 30, pLocal17, (Object_143626010*)(&tLocal18.n10)))
            {
                continue;
            }
            if (tLocal18.n30 != (E8)1)
            {
                continue;
            }
            void* pLocal19 = &pArg1->n58;
            nLocal1 = sub_00000001436165E0(pLocal19, (Object_1436165E0_1*)(&tLocal18.n10), 1, &tLocal18);
            if (nLocal1)
            {
                LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp", 426, "Missing segment header for archive '%u', repair needed.", nLocal10);
                return 9;
            }
            if (tLocal18.p00 != pLocal17)
            {
                LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp", 432, "Segment header mismatch for archive '%u', repair needed.", nLocal10);
                return 9;
            }
        }
    }
    return 0;
}
