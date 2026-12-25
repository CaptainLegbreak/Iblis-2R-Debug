// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143C7A9D0;
struct Object_143C7A9D0_2;
struct Object_143C7DA90_1;
struct Object_143C88410;
struct Object_143C88410;
struct Object_143C88410_2;
struct Object_143C88410_3;
struct Object_143C88410_4;
struct Object_143C88410_5;
struct Object_143C88410_6;
struct Object_143C88410_7;
struct Object_143C88410_8;
struct Object_143C88410;
struct Object_143C88410;
struct Object_143C88410;
struct Object_143C88410_12;
struct Object_143C88410;
struct Object_143C88410;
struct Object_143C88410;
struct Object_143C88410;
struct Object_143C88410;
struct Object_143C88410_18;
struct Object_143C88410_19;
struct Object_143C88410_20;
struct Object_143C88410_21;
struct Object_143C88410;
struct Object_143C88410;
struct Object_143C88410;
struct Object_143C88410;
struct Object_143C88410
{
    void* _unk0x00[2];
};
struct Object_143C88410_2
{
    void* _unk0x00[2];
};
struct Object_143C88410_3
{
    void* _unk0x00[2];
};
struct Object_143C88410_4
{
    void* _unk0x00[2];
};
struct Object_143C88410_5
{
    void* _unk0x00[2];
};
struct Object_143C88410_6
{
    void* _unk0x00[2];
};
struct Object_143C88410_7
{
    long long _unk0x00[29];
};
struct Object_143C88410_8
{
    char _unk0x00[0x8];
    unsigned long long n08;             // 0x08
};
struct Object_143C88410_12
{
    void* _unk0x00[2];
};
struct Object_143C88410_18
{
    void* _unk0x00[2];
};
struct Object_143C88410_19
{
    void* _unk0x00[2];
};
struct Object_143C88410_20
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_143C88410_21
{
    void* _unk0x00[2];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143C73580(void*, void*);   // 0x0000000143C73580
void sub_0000000143C772A0(void*, void*, void*);   // 0x0000000143C772A0
void* sub_0000000143C783A0(void*, void*);   // 0x0000000143C783A0
void* sub_0000000143C78490(void*);   // 0x0000000143C78490
void* sub_0000000143C78880(void*, void*, void*, void*);   // 0x0000000143C78880
void* sub_0000000143C7A9D0(Object_143C7A9D0*, Object_143C7A9D0_2*);   // 0x0000000143C7A9D0
bool sub_0000000143C7D180(void*, void*);   // 0x0000000143C7D180
bool sub_0000000143C7D220(void*, void*);   // 0x0000000143C7D220
void* sub_0000000143C7D700(void*);   // 0x0000000143C7D700
void* sub_0000000143C7DA90(Object_143C7DA90_1*);   // 0x0000000143C7DA90
void sub_0000000143C7DCF0(void*, void*, void*);   // 0x0000000143C7DCF0
void* sub_0000000143C86A60(void*, void*);   // 0x0000000143C86A60
void* sub_0000000143C89520();   // 0x0000000143C89520
// iblis: differs the caller takes 8 bytes
void* sub_0000000143C895E0(void*);   // 0x0000000143C895E0
void* sub_0000000143C89E40(void*);   // 0x0000000143C89E40
void* sub_0000000143C89F60(void*, void*, void*);   // 0x0000000143C89F60
// iblis: differs the result is used here
void* sub_0000000143C8A080(long long*, void*);   // 0x0000000143C8A080

// 0x0000000143C88410
void* sub_0000000143C88410(Object_143C88410_20* pArg1, void* pArg2, void* pArg3, unsigned long long nArg4)
{
    if (!nArg4)
    {
        Object_143C88410 tLocal1;
        tLocal1 = *(Object_143C88410*)pArg3;
        sub_0000000143C89F60(pArg1, pArg2, &tLocal1);
        return pArg2;
    }
#line 661 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\include\\CircularQueue.h"
    D2_ASSERT_TEXT((char*)sub_0000000143C89E40(pArg1) + nArg4 <= sub_0000000143C89520(), "size() + sz <= max_size()");
    Object_143C88410_2 tLocal2;
    sub_0000000143C86A60(pArg1, &tLocal2);
    Object_143C88410_3 tLocal3;
    Object_143C88410_4 tLocal4;
    sub_0000000143C7DCF0(&tLocal3, sub_0000000143C86A60(pArg1, &tLocal4), (void*)nArg4);
    Object_143C88410_6 tLocal7;
    Object_143C88410_5 tLocal6;
    void* pLocal5;
    while ((pLocal5 = pArg3, sub_0000000143C73580(&tLocal6, &tLocal2), sub_0000000143C7D180(&tLocal6, pLocal5)) && sub_0000000143C7D220(&tLocal3, sub_0000000143C86A60(pArg1, &tLocal7)))
    {
        void* pLocal8 = sub_0000000140335550((void*)232, &((Object_143C88410_7*)sub_0000000143C895E0(pArg1))[((Object_143C88410_8*)sub_0000000143C7DA90((Object_143C7DA90_1*)(&tLocal3)))->n08]);
        void* pLocal9 = sub_0000000143C78490(sub_0000000143C7D700(sub_0000000143C7DA90((Object_143C7DA90_1*)(&tLocal2))));
        sub_0000000143C7A9D0((Object_143C7A9D0*)pLocal8, (Object_143C7A9D0_2*)pLocal9);
    }
    Object_143C88410 tLocal10;
    tLocal10 = *(Object_143C88410*)(&tLocal3);
    Object_143C88410 tLocal11;
    tLocal11 = *(Object_143C88410*)(&tLocal2);
    Object_143C88410 tLocal12;
    tLocal12 = *(Object_143C88410*)pArg3;
    Object_143C88410_12 tLocal13;
    Object_143C88410 tLocal14;
    tLocal14 = *(Object_143C88410*)sub_0000000143C89F60(pArg1, &tLocal13, &tLocal12);
    Object_143C88410 tLocal15;
    tLocal15 = tLocal14;
    Object_143C88410 tLocal16;
    tLocal16 = tLocal10;
    Object_143C88410 tLocal17;
    tLocal17 = tLocal11;
    Object_143C88410 tLocal18;
    tLocal18 = tLocal15;
    Object_143C88410_18 tLocal19;
    *(Object_143C88410*)(&tLocal3) = *(Object_143C88410*)sub_0000000143C78880(&tLocal19, &tLocal18, &tLocal17, &tLocal16);
    Object_143C88410_19 tLocal20;
    sub_0000000143C86A60(pArg1, &tLocal20);
    pArg1->p08 = sub_0000000143C8A080((long long*)pArg1, (char*)sub_0000000143C89E40(pArg1) + nArg4);
    Object_143C88410_21 tLocal21;
    Object_143C88410 tLocal22;
    tLocal22 = *(Object_143C88410*)sub_0000000143C73580(&tLocal21, sub_0000000143C783A0(&tLocal3, &tLocal20));
    Object_143C88410 tLocal23;
    tLocal23 = *(Object_143C88410*)pArg3;
    Object_143C88410 tLocal24;
    tLocal24 = tLocal22;
    Object_143C88410 tLocal25;
    tLocal25 = tLocal23;
    sub_0000000143C772A0(pArg1, &tLocal25, &tLocal24);
    *(Object_143C88410*)pArg2 = *(Object_143C88410*)(&tLocal3);
    return pArg2;
}
