// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143603B60;
struct Object_143611480;
struct Object_1436132D0;
struct Object_143637CE0;
struct Object_143611480
{
    void* _unk0x00[2];
};
struct Object_1436132D0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x287];
    void* p290;                             // 0x290
    char _unk0x298[0x8];
    long long n2A0;                         // 0x2A0
    unsigned char n2A8;                     // 0x2A8
    char _unk0x2A9[0x7];
    unsigned char n2B0;                     // 0x2B0
};

void* sub_00000001435F0750(unsigned int);   // 0x00000001435F0750
// iblis: differs its verified types are not declared in this unit
void* sub_0000000143601960(void*, void*);   // 0x0000000143601960
void sub_0000000143601FC0(void*);   // 0x0000000143601FC0
bool sub_0000000143602150(void*);   // 0x0000000143602150
int sub_0000000143603B60(Object_143603B60*, void*, long long, int, void*, void*);   // 0x0000000143603B60
namespace cas { namespace DynamicStorage {
unsigned char GetSegment(Object_1436132D0*, unsigned char*, unsigned int, unsigned int*);   // 0x00000001436132D0
} }
bool sub_00000001436133A0(void*, void*);   // 0x00000001436133A0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143637CE0(Object_143637CE0*, void*, void*, void*, int, int*, unsigned char, void*, void*);   // 0x0000000143637CE0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143611480
int sub_0000000143611480(Object_1436132D0* pArg1, void* pArg2, long long nArg3, int nArg4, int* pArg5)
{
    *pArg5 = 0;
    unsigned int nLocal1 = 0;
    if (!cas::DynamicStorage::GetSegment(pArg1, (unsigned char*)nArg3, nArg4, &nLocal1))
        return 10;
    if (nArg4 == 0)
        return 0;
    int nLocal2 = 0;
    int nLocal3 = !pArg1->n2A8 && !sub_00000001436133A0(pArg1, (void*)(unsigned long long)nLocal1) ? 1 : 2;
    Object_143637CE0* pLocal4 = (Object_143637CE0*)(&pArg1->n2B0);
    void* pLocal5;
    sub_0000000143637CE0(pLocal4, &pLocal5, (void*)(unsigned long long)nLocal1, pArg1->p290, nLocal3, &nLocal2, 0, nullptr, nullptr);
    if (!sub_0000000143602150(&pLocal5))
    {
#line 89 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic_storage.cpp"
        D2_ASSERT_TEXT(nLocal2 != 0, "openResult != casResult::Success");
        *pArg5 = 0;
        int nLocal6 = nLocal2;
        sub_0000000143601FC0(&pLocal5);
        return nLocal6;
    }
    long long nLocal7 = nArg3 & pArg1->n2A0;
    Object_143603B60* pLocal8 = (Object_143603B60*)(&pArg1->n08);
    Object_143611480 tLocal9;
    Object_143611480* pLocal10 = &tLocal9;
    int nLocal11 = sub_0000000143603B60(pLocal8, sub_0000000143601960(pLocal10, &pLocal5), nLocal7, nArg4, pArg2, pArg5);
    if (nLocal11 != 0)
    {
        void* pLocal12 = sub_00000001435F0750(nLocal11);
        unsigned int nLocal13 = nLocal1;
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic_storage.cpp", 100, (char const*)"Failed to read %u bytes from container archive segment %u at offset %llu. Error (%u): %s", nArg4, nLocal13, nLocal7, nLocal11, pLocal12);
        int nLocal14 = nLocal11;
        sub_0000000143601FC0(&pLocal5);
        return nLocal14;
    }
    int nLocal15 = 0;
    sub_0000000143601FC0(&pLocal5);
    return nLocal15;
}
