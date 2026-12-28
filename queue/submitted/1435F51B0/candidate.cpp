// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1435F54C0;
struct Object_1435F6840;
struct Object_1435F6840_1;
struct Object_1436132D0;
struct Object_1435F51B0;
struct Object_1435F51B0_1;
struct Object_1435F51B0_2;
struct Object_1435F51B0_3;
struct Object_1435F51B0_4;
struct Object_1435F51B0_5;
struct Object_1435F51B0_6;
struct Object_1435F51B0_7;
struct Object_1435F51B0_8;
struct Object_1435F51B0_9;
struct Object_1435F51B0
{
    void* p00;                          // 0x00
    unsigned int n08;                   // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
    int n28;                            // 0x28
    char _unk0x2C[0x4];
};
struct Object_1435F51B0_1
{
    unsigned long long n00;             // 0x00
    unsigned int n08;                   // 0x08
};
struct Object_1435F51B0_2
{
    char _unk0x00[0x1E];
    unsigned char n1E;                  // 0x1E
};
struct Object_1435F51B0_3
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x9CF];
    void* pA28;                         // 0xA28
    char _unk0xA30[0x10];
    unsigned char nA40;                 // 0xA40
    char _unk0xA41[0x7];
    unsigned char nA48;                 // 0xA48
    char _unk0xA49[0x2F];
    unsigned char nA78;                 // 0xA78
};
struct Object_1435F51B0_4
{
    long long _unk0x00[2];
};
struct Object_1435F51B0_5
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    unsigned char n30;                  // 0x30
};
struct Object_1435F51B0_6
{
    void* p00;                          // 0x00
};
struct Object_1435F51B0_7
{
    void* p00;                          // 0x00
};
struct Object_1435F51B0_8
{
    void* _unk0x00[2];
};
struct Object_1435F51B0_9
{
    void* _unk0x00[2];
};

struct sub_00000001433997B0_Guard
{
    ~sub_00000001433997B0_Guard();   // 0x0000000140A26BD0
    void* _unk0x00[1];
};
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void* sub_00000001435F54C0(void*, Object_1435F54C0*);   // 0x00000001435F54C0
void sub_00000001435F6840(Object_1435F6840_1*, Object_1435F6840*, void*);   // 0x00000001435F6840
void sub_00000001435F9030(void*, void*, void*, void*);   // 0x00000001435F9030
void* sub_00000001435F91D0(void*);   // 0x00000001435F91D0
void sub_00000001435FB9E0(void*);   // 0x00000001435FB9E0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001435FC7B0(void*, void*, int);   // 0x00000001435FC7B0
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001435FCC30(void*);   // 0x00000001435FCC30
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000143612090(Object_1436132D0*, void*, long long, int, void*, void*, void*);   // 0x0000000143612090
int sub_0000000143616660(void*, void*, unsigned char, void*, void*);   // 0x0000000143616660
// iblis: differs this caller does not show the class behind the pointer
bool bcCreateSyncEvent(void*, unsigned char, unsigned char);   // 0x00000001437AC900
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001435F51B0
int sub_00000001435F51B0(Object_1435F51B0_3* pArg1, void* pArg2, Object_1435F51B0_1* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, Object_1435F51B0_6* pArg8, Object_1435F51B0_7* pArg9)
{
    Object_1435F51B0 tLocal1;
    tLocal1.p20 = (void*)(pArg3->n00 + 30);
    tLocal1.n28 = pArg3->n08;
    Object_1435F51B0_5* pLocal2 = (Object_1435F51B0_5*)sub_00000001435F91D0(&pArg1->nA78);
    *(Object_1435F51B0_4*)pLocal2 = *(Object_1435F51B0_4*)pArg2;
    *(Object_1435F51B0_4*)(&pLocal2->n10) = *(Object_1435F51B0_4*)(&tLocal1.p20);
    pLocal2->p20 = pArg5;
    pLocal2->p28 = pArg6;
    bcCreateSyncEvent(&pLocal2->n30, 1, 0);
    pArg8->p00 = (void*)sub_00000001435F6840;
    pArg9->p00 = pLocal2;
    void* pLocal3;
    sub_0000000140A26B90(&pLocal3, &pArg1->nA40);
    void* pLocal4 = &pArg1->nA48;
    Object_1435F51B0_8 tLocal5;
    sub_00000001435F9030(pLocal4, &tLocal5, &pArg7, &pLocal2);
    ((sub_00000001433997B0_Guard*)(&pLocal3))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
    tLocal1.p10 = 0;
    tLocal1.n18 = 0;
    void* pLocal6 = &pArg1->n58;
    int nLocal7 = sub_0000000143616660(pLocal6, pArg2, 0, &tLocal1, &tLocal1.p10);
    if (nLocal7)
    {
        return nLocal7;
    }
#line 1370 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp"
    D2_ASSERT_TEXT(!tLocal1.n18, "oldSpan.size == 0");
    Object_1435F51B0_9 tLocal8;
    sub_00000001435F54C0(&tLocal8, (Object_1435F54C0*)pArg1);
    if (sub_00000001435FCC30(&tLocal8))
    {
        sub_00000001435FC7B0(&tLocal8, pArg2, tLocal1.n08);
    }
    sub_00000001435FB9E0(&tLocal8);
    void* pLocal9 = (char*)tLocal1.p00 + pArg3->n00 + 30;
    if (&((char*)pLocal9)[pArg3->n08] > &((char*)tLocal1.p00)[tLocal1.n08])
    {
        return 10;
    }
    void* pLocal10 = pArg1->pA28;
    nLocal7 = sub_0000000143612090((Object_1436132D0*)pLocal10, pArg4, (long long)pLocal9, tLocal1.n28, pArg7, (void*)sub_00000001435F6840, pLocal2);
    return nLocal7;
}
