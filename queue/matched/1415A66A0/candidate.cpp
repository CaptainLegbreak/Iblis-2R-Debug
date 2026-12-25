// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001403A5B70(D2AssertSite*, const char*, ...);   // 0x00000001403A5B70
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403A5B70(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_1415A6D90;
struct Object_1415A66A0;
struct Object_1415A66A0_1;
struct Object_1415A66A0_2;
struct Object_1415A66A0_3;
struct Object_1415A66A0_4;
struct Object_1415A66A0_5;
struct Object_1415A66A0_4;
struct Object_1415A66A0_4;
struct Object_1415A66A0_8;
struct Object_1415A66A0_9;
struct Object_1415A66A0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x1C];
    void* p28;                          // 0x28
};
struct Object_1415A66A0_1
{
    long long _unk0x00[5];
};
struct Object_1415A66A0_2
{
    long long _unk0x00[5];
};
struct Object_1415A66A0_3
{
    long long _unk0x00[36];
};
struct Object_1415A66A0_4
{
    long long _unk0x00[17];
};
struct Object_1415A66A0_5
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x87];
    unsigned char n110;                 // 0x110
    char _unk0x111[0x7];
    unsigned char n118;                 // 0x118
};
struct Object_1415A66A0_8
{
    long long _unk0x00[36];
};
struct Object_1415A66A0_9
{
    long long _unk0x00[36];
};

struct Object_140F86460
{
    void* sub_0000000140F86460();   // 0x0000000140F86460
    void* _unk0x00[1];
};
void* sub_0000000140355A80(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*);   // 0x0000000140355A80
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* Erase(void*, void*);   // 0x00000001403BFE60
bool sub_00000001406A2980(void*, void*);   // 0x00000001406A2980
void* sub_00000001406A35C0(void*, void*);   // 0x00000001406A35C0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001415A6D90(Object_1415A6D90*, void*);   // 0x00000001415A6D90
void* sub_00000001415A6DC0(void*, void*);   // 0x00000001415A6DC0

// 0x00000001415A66A0
void sub_00000001415A66A0(Object_1415A66A0* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    void* pLocal1 = sub_00000001415A6D90((Object_1415A6D90*)pArg1, pArg2);
    void* pLocal2 = sub_00000001415A6DC0(pArg1, pArg3);
    switch (pArg1->n08)
    {
    case 0:
        ((int*)pLocal1)[nArg4] = ((int*)pLocal2)[nArg4];
        break;
    case 1:
        ((unsigned char*)pLocal1)[nArg4] = ((unsigned char*)pLocal2)[nArg4];
        break;
    case 2:
        ((float*)pLocal1)[nArg4] = ((float*)pLocal2)[nArg4];
        break;
    case 3:
        Erase(&((Object_1415A66A0_1*)pLocal1)[nArg4], &((Object_1415A66A0_2*)pLocal2)[nArg4]);
        break;
    case 5:
        ((int*)pLocal1)[nArg4] = ((int*)pLocal2)[nArg4];
        break;
    case 6:
    {
        Object_1415A66A0_5* pLocal3 = (Object_1415A66A0_5*)(&((Object_1415A66A0_3*)pLocal2)[nArg4]);
            Object_1415A66A0_4 tLocal4;
        tLocal4 = *(Object_1415A66A0_4*)(&pLocal3->n88);
            Object_1415A66A0_4 tLocal5;
        tLocal5 = *(Object_1415A66A0_4*)pLocal3;
            Object_1415A66A0_9 tLocal6;
        sub_00000001406A35C0(&((Object_1415A66A0_8*)pLocal1)[nArg4], sub_0000000140355A80((Object_140355A80*)(&tLocal6), (Object_140355A80_3*)(&tLocal5), (Object_140355A80_4*)(&tLocal4)));
        sub_0000000140356B90((Object_140356B90*)(&tLocal6));
#line 362 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\TypeDesc.cpp"
        D2_ASSERT_TEXT_MESSAGE((pLocal3->n118 || sub_00000001406A2980(&pLocal3->n110, 0)), "src.isPayloadString || src.payload == nullptr", "Copy for non-string payload isn't supported.");
        void* pLocal7 = &((Object_1415A66A0_8*)pLocal1)[nArg4];
        sub_0000000140390D80(pLocal7, ((Object_140F86460*)pLocal3)->sub_0000000140F86460());
    }
    }
    if (pArg1->p28 != (void*)-1)
    {
        int nLocal8 = *(int*)((char*)pArg3 + (long long)pArg1->p28);
        *(int*)((char*)pArg2 + (long long)pArg1->p28) = nLocal8;
    }
}
