// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1404EFD00;
struct Object_1404F1360;
struct Object_1404F07D0;
struct Object_1404F07D0;
struct Object_1404F07D0_2;
struct Object_1404F07D0_3;
struct Object_1404F07D0_4;
struct Object_1404F07D0_5;
struct Object_1404F07D0_6;
struct Object_1404F07D0_7;
struct Object_1404F07D0_8;
struct Object_1404F07D0;
struct Object_1404F07D0;
struct Object_1404F07D0;
struct Object_1404F07D0_12;
struct Object_1404F07D0;
struct Object_1404F07D0;
struct Object_1404F07D0;
struct Object_1404F07D0;
struct Object_1404F07D0;
struct Object_1404F07D0_18;
struct Object_1404F07D0_19;
struct Object_1404F07D0_20;
struct Object_1404F07D0_21;
struct Object_1404F07D0;
struct Object_1404F07D0;
struct Object_1404F07D0;
struct Object_1404F07D0;
struct Object_1404F07D0
{
    void* _unk0x00[2];
};
struct Object_1404F07D0_2
{
    void* _unk0x00[2];
};
struct Object_1404F07D0_3
{
    void* _unk0x00[2];
};
struct Object_1404F07D0_4
{
    void* _unk0x00[2];
};
struct Object_1404F07D0_5
{
    void* _unk0x00[2];
};
struct Object_1404F07D0_6
{
    void* _unk0x00[2];
};
struct Object_1404F07D0_7
{
    long long _unk0x00[2];
};
struct Object_1404F07D0_8
{
    char _unk0x00[0x8];
    unsigned long long n08;             // 0x08
};
struct Object_1404F07D0_12
{
    void* _unk0x00[2];
};
struct Object_1404F07D0_18
{
    void* _unk0x00[2];
};
struct Object_1404F07D0_19
{
    void* _unk0x00[2];
};
struct Object_1404F07D0_20
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1404F07D0_21
{
    void* _unk0x00[2];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001404ED010(void*, void*);   // 0x00000001404ED010
void sub_00000001404ED330(void*, void*, void*);   // 0x00000001404ED330
void* sub_00000001404ED7E0(void*, void*);   // 0x00000001404ED7E0
void* sub_00000001404ED860(void*);   // 0x00000001404ED860
void* sub_00000001404ED940(void*, void*, void*, void*);   // 0x00000001404ED940
void sub_00000001404EDD10(void*, void*);   // 0x00000001404EDD10
bool sub_00000001404EE0E0(void*, void*);   // 0x00000001404EE0E0
bool sub_00000001404EE130(void*, void*);   // 0x00000001404EE130
void* sub_00000001404EE220(void*);   // 0x00000001404EE220
void* sub_00000001404EE330(void*);   // 0x00000001404EE330
void sub_00000001404EE460(void*, void*, void*);   // 0x00000001404EE460
void* sub_00000001404EFD00(Object_1404EFD00*, void*);   // 0x00000001404EFD00
void* sub_00000001404F0F60();   // 0x00000001404F0F60
// iblis: differs the caller takes 8 bytes
void* sub_00000001404F0F90(void*);   // 0x00000001404F0F90
void* sub_00000001404F1300(void*);   // 0x00000001404F1300
void* sub_00000001404F1360(void*, void*, Object_1404F1360*);   // 0x00000001404F1360
void* sub_00000001404F13F0(long long*, void*);   // 0x00000001404F13F0

// 0x00000001404F07D0
void* sub_00000001404F07D0(Object_1404F07D0_20* pArg1, void* pArg2, void* pArg3, unsigned long long nArg4)
{
    if (!nArg4)
    {
        Object_1404F07D0 tLocal1;
        tLocal1 = *(Object_1404F07D0*)pArg3;
        sub_00000001404F1360(pArg1, pArg2, (Object_1404F1360*)(&tLocal1));
        return pArg2;
    }
#line 661 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\include\\CircularQueue.h"
    D2_ASSERT_TEXT((char*)sub_00000001404F1300(pArg1) + nArg4 <= sub_00000001404F0F60(), "size() + sz <= max_size()");
    Object_1404F07D0_2 tLocal2;
    sub_00000001404EFD00((Object_1404EFD00*)pArg1, &tLocal2);
    Object_1404F07D0_3 tLocal3;
    Object_1404F07D0_4 tLocal4;
    sub_00000001404EE460(&tLocal3, sub_00000001404EFD00((Object_1404EFD00*)pArg1, &tLocal4), (void*)nArg4);
    Object_1404F07D0_5 tLocal6;
    void* pLocal5;
    Object_1404F07D0_6 tLocal7;
    while ((pLocal5 = pArg3, sub_00000001404ED010(&tLocal6, &tLocal2), sub_00000001404EE0E0(&tLocal6, pLocal5)) && sub_00000001404EE130(&tLocal3, sub_00000001404EFD00((Object_1404EFD00*)pArg1, &tLocal7)))
    {
        void* pLocal8 = sub_0000000140335550((void*)16, &((Object_1404F07D0_7*)sub_00000001404F0F90(pArg1))[((Object_1404F07D0_8*)sub_00000001404EE330(&tLocal3))->n08]);
        void* pLocal9 = sub_00000001404ED860(sub_00000001404EE220(sub_00000001404EE330(&tLocal2)));
        sub_00000001404EDD10(pLocal8, pLocal9);
    }
    Object_1404F07D0 tLocal10;
    tLocal10 = *(Object_1404F07D0*)(&tLocal3);
    Object_1404F07D0 tLocal11;
    tLocal11 = *(Object_1404F07D0*)(&tLocal2);
    Object_1404F07D0 tLocal12;
    tLocal12 = *(Object_1404F07D0*)pArg3;
    Object_1404F07D0_12 tLocal13;
    Object_1404F07D0 tLocal14;
    tLocal14 = *(Object_1404F07D0*)sub_00000001404F1360(pArg1, &tLocal13, (Object_1404F1360*)(&tLocal12));
    Object_1404F07D0 tLocal15;
    tLocal15 = tLocal14;
    Object_1404F07D0 tLocal16;
    tLocal16 = tLocal10;
    Object_1404F07D0 tLocal17;
    tLocal17 = tLocal11;
    Object_1404F07D0 tLocal18;
    tLocal18 = tLocal15;
    Object_1404F07D0_18 tLocal19;
    *(Object_1404F07D0*)(&tLocal3) = *(Object_1404F07D0*)sub_00000001404ED940(&tLocal19, &tLocal18, &tLocal17, &tLocal16);
    Object_1404F07D0_19 tLocal20;
    sub_00000001404EFD00((Object_1404EFD00*)pArg1, &tLocal20);
    pArg1->p08 = sub_00000001404F13F0((long long*)pArg1, (char*)sub_00000001404F1300(pArg1) + nArg4);
    Object_1404F07D0_21 tLocal21;
    Object_1404F07D0 tLocal22;
    tLocal22 = *(Object_1404F07D0*)sub_00000001404ED010(&tLocal21, sub_00000001404ED7E0(&tLocal3, &tLocal20));
    Object_1404F07D0 tLocal23;
    tLocal23 = *(Object_1404F07D0*)pArg3;
    Object_1404F07D0 tLocal24;
    tLocal24 = tLocal22;
    Object_1404F07D0 tLocal25;
    tLocal25 = tLocal23;
    sub_00000001404ED330(pArg1, &tLocal25, &tLocal24);
    *(Object_1404F07D0*)pArg2 = *(Object_1404F07D0*)(&tLocal3);
    return pArg2;
}
