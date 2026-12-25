// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000141596430(D2AssertSite*, const char*, ...);   // 0x0000000141596430
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000141596430(&site, message); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct D2PoolLock;
struct Object_143612F70;
struct Object_143612F70_1;
struct Object_143612F70_2;
struct Object_143612F70_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    int n30;                                // 0x30
    char _unk0x34[0x4];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    long long n58;                          // 0x58
};
struct Object_143612F70_1
{
    void* _unk0x00[2];
};
struct Object_143612F70
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x307];
    unsigned char n310;                     // 0x310
    char _unk0x311[0x7];
    unsigned char n318;                     // 0x318
};

extern char g_000000014823C860[];   // 0x000000014823C860
bool sub_00000001435AE7B0(void*, void*);   // 0x00000001435AE7B0
void* casGetAsyncOpType(long long);   // 0x00000001435F0BD0
int sub_00000001435F4FF0(void*, void*, void*, void*, void*, void*, int, void*, void*);   // 0x00000001435F4FF0
int sub_00000001435F51B0(void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x00000001435F51B0
void sub_0000000143608760(void*, void*, int, int, void*, void*);   // 0x0000000143608760
void sub_00000001436088B0(void*, void*, int, int, void*, void*);   // 0x00000001436088B0
void sub_0000000143613CA0(void*, void*);   // 0x0000000143613CA0
void* sub_0000000143613DD0(void*);   // 0x0000000143613DD0
void* sub_0000000143613E50(void*, void*);   // 0x0000000143613E50
void sub_0000000143613F00(void*);   // 0x0000000143613F00
bool sub_00000001436141F0(void*);   // 0x00000001436141F0
void* sub_00000001436142E0(void*);   // 0x00000001436142E0
void sub_000000014378F6B0(D2PoolLock*);   // 0x000000014378F6B0
void sub_000000014378F730(D2PoolLock*);   // 0x000000014378F730

// 0x0000000143612F70
void sub_0000000143612F70(Object_143612F70* pArg1)
{
    int nLocal1 = 0;
    sub_000000014378F6B0((D2PoolLock*)(&pArg1->n310));
    Object_143612F70_1 tLocal2;
    sub_0000000143613E50(&tLocal2, sub_0000000143613DD0(&pArg1->n318));
    sub_000000014378F730((D2PoolLock*)(&pArg1->n310));
    while (!sub_00000001436141F0(&tLocal2))
    {
        Object_143612F70_2* pLocal3 = (Object_143612F70_2*)sub_00000001436142E0(&tLocal2);
        unsigned char nLocal4 = (unsigned char)casGetAsyncOpType(pLocal3->n58);
        if (Byte(nLocal4) == Byte(0))
        {
            void* pLocal5;
            nLocal1 = sub_00000001435F4FF0(pLocal3->p38, &pLocal3->n10, &pLocal3->n20, pLocal3->p40, pLocal3->p48, pLocal3->p50, pLocal3->n30, (void*)pLocal3->n58, &pLocal5);
            if (nLocal1 == 0 && sub_00000001435AE7B0(&pLocal5, g_000000014823C860))
            {
                void* pLocal6 = &pArg1->n08;
                sub_0000000143608760(pLocal6, (void*)pLocal3->n58, nLocal1, pLocal3->n28, pLocal3->p48, pLocal3->p50);
            }
            if (nLocal1 != 0)
            {
                void* pLocal7 = &pArg1->n08;
                sub_0000000143608760(pLocal7, (void*)pLocal3->n58, nLocal1, 0, pLocal3->p48, pLocal3->p50);
            }
        }
        else if (Byte(nLocal4) == Byte(1))
        {
            void* pLocal8;
            void* pLocal9;
            nLocal1 = sub_00000001435F51B0(pLocal3->p38, &pLocal3->n10, &pLocal3->n20, pLocal3->p40, pLocal3->p48, pLocal3->p50, (void*)pLocal3->n58, &pLocal8, &pLocal9);
            if (nLocal1 != 0)
            {
                void* pLocal10 = &pArg1->n08;
                sub_00000001436088B0(pLocal10, (void*)pLocal3->n58, nLocal1, 0, pLocal8, pLocal9);
            }
        }
        else
        {
#line 704 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic_storage.cpp"
            D2_ASSERT_MESSAGE(false, "Invalid op type.");
        }
        void* pLocal11 = pArg1->p00;
        sub_0000000143613CA0(pLocal11, pLocal3);
    }
    sub_0000000143613F00(&tLocal2);
}
