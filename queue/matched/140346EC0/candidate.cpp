// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140346D90_2;
struct ReadWriteLock_140782640;
struct Object_140346EC0;
struct Object_140346EC0_1;
struct Object_140346EC0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x2F];
    void* p60;                          // 0x60
    long long n68;                      // 0x68
    int n70;                            // 0x70
};
struct Object_140346EC0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

struct ReadGuard_140782640
{
    ReadGuard_140782640(ReadWriteLock_140782640*);   // 0x0000000140344DB0
    void* _unk0x00[1];
};
void* sub_0000000140343810(unsigned char*, long long);   // 0x0000000140343810
void* sub_0000000140343850(void*, void*);   // 0x0000000140343850
void sub_0000000140345650(void*);   // 0x0000000140345650
void* sub_0000000140346450(void*, void*, void*);   // 0x0000000140346450
// iblis: differs the caller takes 8 bytes
bool sub_0000000140346B10(void*);   // 0x0000000140346B10
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140346D90(Object_140346D90_2*, void**);   // 0x0000000140346D90
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140346EC0
void sub_0000000140346EC0(Object_140346EC0* pArg1, unsigned long long nArg2)
{
    void* pLocal1;
    ((ReadGuard_140782640*)(&pLocal1))->ReadGuard_140782640::ReadGuard_140782640((ReadWriteLock_140782640*)(&pArg1->n30));
    if (!sub_0000000140346B10(&pArg1->n10))
    {
        sub_0000000140345650(&pLocal1);
        return;
    }
#line 122 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc_concurrent\\e4a2912\\include\\bc\\concurrent_freelist.h"
    D2_ASSERT_TEXT(nArg2 > 0, "itemsPerBlock > 0");
    unsigned long long nLocal2 = (unsigned long long)sub_0000000140343850(pArg1->p60, (void*)pArg1->n68);
    void* pLocal3 = (void*)(nLocal2 * nArg2 + 8);
    Object_140346EC0_1* pLocal4 = (Object_140346EC0_1*)sub_0000000140346450(pArg1, (char*)pLocal3 + pArg1->n68, (void*)16);
    if (pLocal4)
    {
        if (pArg1->n70 & 1)
        {
            memset(pLocal4, 0, (unsigned long long)((char*)pLocal3 + pArg1->n68));
        }
        void* pLocal5 = &pArg1->n20;
        sub_0000000140346D90((Object_140346D90_2*)pLocal5, (void**)pLocal4);
        pLocal4 = (Object_140346EC0_1*)(&pLocal4->n08);
        pLocal4 = (Object_140346EC0_1*)sub_0000000140343810((unsigned char*)pLocal4, pArg1->n68);
        unsigned long long nLocal6 = 0;
        for (; nLocal6 < nArg2; ++nLocal6)
        {
            void* pLocal7 = &pArg1->n10;
            sub_0000000140346D90((Object_140346D90_2*)pLocal7, (void**)pLocal4);
            pLocal4 = (Object_140346EC0_1*)((char*)pLocal4 + nLocal2);
        }
    }
    sub_0000000140345650(&pLocal1);
}
