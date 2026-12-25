// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct D2PoolLock;
struct Object_1435F54C0;
struct Object_1435F29D0;
struct Object_1435F29D0_1;
struct Object_1435F29D0_2;
struct Object_1435F29D0_3;
struct Object_1435F29D0_4;
struct Object_1435F29D0_5;
struct Object_1435F29D0
{
    void* p00;                          // 0x00
    char _unk0x08[0xA20];
    void* pA28;                         // 0xA28
    char _unk0xA30[0x10];
    unsigned char nA40;                 // 0xA40
    char _unk0xA41[0x7];
    unsigned char nA48;                 // 0xA48
    char _unk0xA49[0x2F];
    unsigned char nA78;                 // 0xA78
};
struct Object_1435F29D0_1
{
    void* _unk0x00[2];
};
struct Object_1435F29D0_2
{
    void* _unk0x00[2];
};
struct Object_1435F29D0_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1435F29D0_4
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x7];
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    char _unk0x40[0x8];
    void* p48;                          // 0x48
};
struct Object_1435F29D0_5
{
    int n00;                            // 0x00
};

struct sub_00000001433997B0_Guard
{
    ~sub_00000001433997B0_Guard();   // 0x0000000140A26BD0
    void* _unk0x00[1];
};
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
bool casGetAsyncOpType(long long);   // 0x00000001435F0BD0
// iblis: differs the caller compares one byte
void* sub_00000001435F54C0(void*, Object_1435F54C0*);   // 0x00000001435F54C0
void sub_00000001435F8AE0(void*, void*);   // 0x00000001435F8AE0
void sub_00000001435F8C30(void*, void*);   // 0x00000001435F8C30
void* sub_00000001435F8DF0(void*, void*);   // 0x00000001435F8DF0
void sub_00000001435FB9E0(void*);   // 0x00000001435FB9E0
void sub_00000001435FCAF0(void*, void*);   // 0x00000001435FCAF0
bool sub_00000001435FCC30(void*);   // 0x00000001435FCC30
void sub_00000001435FD2B0(void*);   // 0x00000001435FD2B0
int sub_0000000143611DA0(void*, void*, void*, void*);   // 0x0000000143611DA0
void sub_000000014378F6B0(D2PoolLock*);   // 0x000000014378F6B0
void sub_000000014378F730(D2PoolLock*);   // 0x000000014378F730
void sub_00000001437AC980(void*);   // 0x00000001437AC980
void sub_00000001437ACA90(void*);   // 0x00000001437ACA90

// 0x00000001435F29D0
int sub_00000001435F29D0(Object_1435F29D0* pArg1, void* pArg2, Object_1435F29D0_5* pArg3)
{
    if ((E8)casGetAsyncOpType((long long)pArg2) == E8())
    {
        void* pLocal4 = pArg1->pA28;
        unsigned char nLocal5;
        int nLocal2 = sub_0000000143611DA0(pLocal4, pArg2, pArg3, &nLocal5);
        if (!nLocal5)
        {
            Object_1435F29D0_1 tLocal6;
            sub_00000001435F54C0(&tLocal6, (Object_1435F54C0*)pArg1);
            if (sub_00000001435FCC30(&tLocal6))
            {
                sub_00000001435FD2B0(&tLocal6);
            }
            void* pLocal7 = pArg1->pA28;
            int nLocal1 = sub_0000000143611DA0(pLocal7, pArg2, pArg3, 0);
            sub_00000001435FB9E0(&tLocal6);
            return nLocal1;
        }
        return nLocal2;
    }
    Object_1435F29D0_4* pLocal8 = 0;
    sub_000000014378F6B0((D2PoolLock*)(&pArg1->nA40));
    void* pLocal9 = &pArg1->nA48;
    Object_1435F29D0_3* entry = (Object_1435F29D0_3*)sub_00000001435F8DF0(pLocal9, &pArg2);
    if (!entry)
    {
        Object_1435F29D0_2 tLocal11;
        sub_00000001435F54C0(&tLocal11, (Object_1435F54C0*)pArg1);
        sub_000000014378F730((D2PoolLock*)(&pArg1->nA40));
        if (sub_00000001435FCC30(&tLocal11))
        {
            sub_00000001435FD2B0(&tLocal11);
        }
        sub_000000014378F6B0((D2PoolLock*)(&pArg1->nA40));
        void* pLocal12 = &pArg1->nA48;
        entry = (Object_1435F29D0_3*)sub_00000001435F8DF0(pLocal12, &pArg2);
        sub_00000001435FB9E0(&tLocal11);
    }
#line 1223 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp"
    D2_ASSERT_TEXT(entry, "entry");
    pLocal8 = (Object_1435F29D0_4*)entry->p08;
    sub_000000014378F730((D2PoolLock*)(&pArg1->nA40));
    sub_00000001437ACA90(&pLocal8->n30);
    sub_00000001437AC980(&pLocal8->n30);
    int nLocal3 = pLocal8->n38;
    pArg3->n00 = pLocal8->n3C;
    void* pLocal13;
    sub_0000000140A26B90(&pLocal13, &pArg1->nA40);
    void* pLocal14 = &pArg1->nA48;
    sub_00000001435F8C30(pLocal14, &pArg2);
    ((sub_00000001433997B0_Guard*)(&pLocal13))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
    void* pLocal15 = pLocal8->p48;
    if (pLocal15)
    {
        void* pLocal16 = pArg1->p00;
        sub_00000001435F8AE0(pLocal16, pLocal15);
    }
    void* pLocal17 = &pArg1->nA78;
    sub_00000001435FCAF0(pLocal17, pLocal8);
    return nLocal3;
}
