// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140384120;
struct Object_140384120_1;
struct Object_1405DED50_1;
struct Object_1434FFC20;
struct Object_1434FFC20_1;
struct Object_1434FFC20_2;
struct Object_1434FFC20_3;
struct Object_1434FFC20
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    int n58;                            // 0x58
    int n5C;                            // 0x5C
    int n60;                            // 0x60
    char _unk0x64[0x4];
    void* p68;                          // 0x68
    unsigned char n70;                  // 0x70
};
struct Object_1434FFC20_1
{
    void* _unk0x00[3];
};
struct Object_1434FFC20_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1434FFC20_3
{
    unsigned char n00;                  // 0x00
};

struct Static_140BA1BC0
{
    Static_140BA1BC0(int);   // 0x0000000140BA1BC0
    void* _unk0x00[1];
};
extern char g_000000014820A9E8[];   // 0x000000014820A9E8
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120
void* sub_0000000140396240(void*);   // 0x0000000140396240
void* sub_0000000140397710(void*);   // 0x0000000140397710
void* sub_00000001405DED50(Object_1405DED50_1*, unsigned char, unsigned char);   // 0x00000001405DED50
void* sub_0000000140691910(void*, void*);   // 0x0000000140691910
int sub_00000001418D1880(void*, void*, int);   // 0x00000001418D1880
int sub_00000001419734E0(void*, int, int);   // 0x00000001419734E0
void sub_0000000143500510(void*, void*, void*);   // 0x0000000143500510
int sub_00000001435007E0(void*);   // 0x00000001435007E0
struct Member_1434FFC20_8
{
    Member_1434FFC20_8();   // 0x0000000140339830
    ~Member_1434FFC20_8();   // 0x0000000140335510
    char a00[40];
};
struct Member_1434FFC20_30
{
    Member_1434FFC20_30();   // 0x0000000140339830
    ~Member_1434FFC20_30();   // 0x0000000140335510
    char a00[64];
};
struct Member_1434FFC20_70
{
    Member_1434FFC20_70();   // 0x0000000140C2DBE0
    ~Member_1434FFC20_70();   // 0x0000000140C2E010
    char a00[8];
};
struct Class_1434FFC20
{
    virtual void Slot0();   // 0x0000000143500790
    Class_1434FFC20(unsigned char nArg2, void* pArg3, unsigned long long nArg4, int nArg5, void* pArg6);
    Member_1434FFC20_8 m8;
    Member_1434FFC20_30 m30;
    Member_1434FFC20_70 m70;
};

// 0x00000001434FFC20
Class_1434FFC20::Class_1434FFC20(unsigned char nArg2, void* pArg3, unsigned long long nArg4, int nArg5, void* pArg6)
    : m8(),
      m30(),
      m70()
{
    ((Object_1434FFC20*)this)->n60 = nArg5;
    ((Object_1434FFC20*)this)->p68 = pArg6;
    Object_1434FFC20_1 tLocal2;
    void* pLocal1 = &tLocal2;
    sub_0000000140691910(&((Object_1434FFC20*)this)->n08, Handle_141293D00((Object_140384120*)pLocal1, (Object_140384120_1*)pArg3));
    sub_00000001405DED50((Object_1405DED50_1*)(&((Object_1434FFC20*)this)->n08), 92, 47);
#line 29 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\Archive.cpp"
    D2_ASSERT_TEXT((void*)nArg4 <= sub_0000000140363840(&((Object_1434FFC20*)this)->n08), "parentOffset <= m_fullPath.length()");
    sub_0000000143500510(&((Object_1434FFC20*)this)->n30, (char*)sub_0000000140396240(&((Object_1434FFC20*)this)->n08) + nArg4, &((Object_1434FFC20_2*)sub_0000000140397710(&((Object_1434FFC20*)this)->n08))->n00);
    int nLocal3 = pArg6 ? sub_00000001435007E0(pArg6) : 0;
    int nLocal4 = sub_00000001418D1880(&nLocal3, (void*)4, nArg2);
    ((Object_1434FFC20*)this)->n58 = sub_00000001418D1880(c_str(&((Object_1434FFC20*)this)->n08), &((Object_1434FFC20_3*)sub_0000000140363840(&((Object_1434FFC20*)this)->n08))->n00, nLocal4);
    static Static_140BA1BC0 s_t14B07BA54(0);
    ((Object_1434FFC20*)this)->n5C = sub_00000001419734E0(&s_t14B07BA54, 1, 5);
}
