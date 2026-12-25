// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_144991D70;
struct Object_1449C2110;
struct Object_1449C2BA0;
struct Object_1449E2D70;
struct Object_14498F660;
struct Object_14498F660_1;
struct Object_14498F660_2;
struct Object_14498F660_3;
struct Object_14498F660_4;
struct Object_14498F660_5;
struct Object_14498F660_6;
struct Object_1449C2BA0
{
    Object_1449C2BA0(void*, void*);   // 0x00000001449C2BA0
    Object_1449C2BA0(const Object_1449C2BA0&);
    void* _unk0x00[6];
};
struct Object_1449C2110
{
    Object_1449C2110(void*, void*, void*);   // 0x00000001449C2110
    Object_1449C2110(const Object_1449C2110&);
    void* _unk0x00[11];
};
struct Object_14498F660
{
    char _unk0x00[0x2A8];
    unsigned char n2A8;                 // 0x2A8
    char _unk0x2A9[0xE7];
    unsigned char n390;                 // 0x390
};
struct Object_14498F660_1
{
    long long _unk0x00[3];
};
struct Object_14498F660_2
{
    long long _unk0x00[5];
};
struct Object_14498F660_3
{
    void* _unk0x00[3];
};
struct Object_14498F660_4
{
    long long _unk0x00[5];
};
struct Object_14498F660_5
{
    long long _unk0x00[5];
};
struct Object_14498F660_6
{
    long long _unk0x00[5];
};

struct sub_0000000140064930_Slot
{
    ~sub_0000000140064930_Slot();   // 0x0000000140356920
    void* _unk0x00[1];
};
struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000140C8B890
    void* _unk0x00[1];
};
bool sub_0000000143CA06B0(void*);   // 0x0000000143CA06B0
void* sub_0000000143CDABB0(void*);   // 0x0000000143CDABB0
void sub_00000001447FF060(void*);   // 0x00000001447FF060
void* sub_000000014480D3B0(void*);   // 0x000000014480D3B0
void* sub_0000000144817620(void*);   // 0x0000000144817620
void sub_0000000144991D70(Object_144991D70*, void*);   // 0x0000000144991D70
void sub_0000000144999B80(void*, Object_1449C2110);   // 0x0000000144999B80
// iblis: differs an object is passed by value
void sub_000000014499A130(void*, Object_14498F660_1);   // 0x000000014499A130
// iblis: differs a struct is passed by value
void sub_000000014499A360(void*, Object_1449C2BA0);   // 0x000000014499A360
// iblis: differs an object is passed by value
void* sub_00000001449C18C0(void*);   // 0x00000001449C18C0
void* sub_00000001449C28B0(void*, void*, void*, void*);   // 0x00000001449C28B0
void sub_00000001449D3C40(void*);   // 0x00000001449D3C40
void sub_00000001449E2D70(Object_1449E2D70*, void*);   // 0x00000001449E2D70
void sub_00000001449FEDB0(void*, void*);   // 0x00000001449FEDB0
int sub_0000000144A13080(void*);   // 0x0000000144A13080
void sub_0000000144DDE080(void*);   // 0x0000000144DDE080
void sub_0000000144DDE0D0(void*);   // 0x0000000144DDE0D0
void sub_0000000144DF8EF0(int, void*, void*, void*);   // 0x0000000144DF8EF0

// 0x000000014498F660
void sub_000000014498F660(Object_14498F660* pArg1, void* pArg2, void* pArg3)
{
#line 742 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CFriendsHandler.cpp"
    D2_ASSERT_TEXT(sub_0000000143CA06B0(&pArg1->n2A8), "m_tAccountId.has_id()");
    unsigned char nLocal1 = 1;
    void* pLocal2 = &pArg1->n390;
    Object_14498F660_3 tLocal4;
    Object_14498F660_2 tLocal3;
    sub_000000014499A130(&tLocal3, *(Object_14498F660_1*)sub_00000001449C28B0(&tLocal4, pArg1, &pArg2, &nLocal1));
    sub_00000001449E2D70((Object_1449E2D70*)pLocal2, &tLocal3);
    sub_00000001449D3C40(&tLocal3);
    if (!nLocal1)
    {
        Object_14498F660_4 tLocal5;
        sub_000000014499A360(&tLocal5, Object_1449C2BA0(&pArg2, pArg3));
        sub_0000000144991D70((Object_144991D70*)pArg1, &tLocal5);
        ((sub_0000000140064930_Slot*)(&tLocal5))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
        ((Inner_141321170*)pArg3)->Inner_141321170::~Inner_141321170();
        return;
    }
    Object_14498F660_5 tLocal6;
    sub_0000000144DDE080(&tLocal6);
    sub_00000001449FEDB0(&tLocal6, pArg2);
    Object_14498F660_6 tLocal7;
    sub_0000000144999B80(&tLocal7, Object_1449C2110{ sub_00000001449C18C0(&tLocal6), sub_0000000144817620(pArg3), pArg1 });
    void* pLocal8 = sub_0000000143CDABB0(sub_000000014480D3B0(pArg1));
    int nLocal9 = sub_0000000144A13080(pArg1);
    sub_0000000144DF8EF0(nLocal9, pLocal8, &tLocal6, &tLocal7);
    sub_00000001447FF060(&tLocal7);
    sub_0000000144DDE0D0(&tLocal6);
    ((Inner_141321170*)pArg3)->Inner_141321170::~Inner_141321170();
}
