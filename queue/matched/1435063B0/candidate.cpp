// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140384120;
struct Object_140384120_1;
struct Object_1435063B0;
struct Object_1435063B0_1;
struct Object_140384120
{
    Object_140384120(Object_140384120_1*);   // 0x0000000140384120
    Object_140384120(const Object_140384120&);
    void* _unk0x00[2];
};
struct Object_1435063B0
{
    void* _unk0x00[2];
};
struct Object_1435063B0_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x80];
    void* p88;                          // 0x88
    unsigned char n90;                  // 0x90
    char _unk0x91[0x27];
    unsigned char nB8;                  // 0xB8
};

struct Class_1434FFC20
{
    Class_1434FFC20(unsigned char, void*, unsigned long long, int, void*);   // 0x00000001434FFC20
    void* _unk0x00[1];
};
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
extern void const* g_000000014820B4C8;   // 0x000000014820B4C8
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140691910(void*, Object_140384120);   // 0x0000000140691910
// iblis: differs an object is passed by value
void* sub_00000001419B8230(void*);   // 0x00000001419B8230

struct Made_1435063B0_1403C03E0 { Made_1435063B0_1403C03E0(const Made_1435063B0_1403C03E0&); void* a00[2]; };
struct Owner_Made_1435063B0_1403C03E0
{
    Made_1435063B0_1403C03E0 sub_00000001403C03E0();   // 0x00000001403C03E0
};
struct E_1435063B0_0
{
    E_1435063B0_0(unsigned char, Made_1435063B0_1403C03E0, unsigned long long, int, void*);   // 0x00000001434FFC20
    ~E_1435063B0_0();   // 0x00000001434FFE80
    virtual void Slot0();   // 0x00000001435067C0
    void* a00[16];
};
struct E_1435063B0_90
{
    E_1435063B0_90();   // 0x0000000140339830
    ~E_1435063B0_90();   // 0x0000000140335510
    void* a00[5];
};
struct E_1435063B0_B8
{
    E_1435063B0_B8();   // 0x0000000140339830
    ~E_1435063B0_B8();   // 0x0000000140335510
    char a00[1];
};
struct Class_1435063B0 : E_1435063B0_0
{
    virtual void Slot0();   // 0x00000001435067C0
    Class_1435063B0(void* pArg2, void* pArg3, int nArg4, void* parent);
    char _p88[0x8];
    E_1435063B0_90 m90;
    E_1435063B0_B8 mB8;
};

// 0x00000001435063B0
Class_1435063B0::Class_1435063B0(void* pArg2, void* pArg3, int nArg4, void* parent)
    : E_1435063B0_0(8, ((Owner_Made_1435063B0_1403C03E0*)sub_00000001419B8230(parent))->sub_00000001403C03E0(), 0, nArg4, parent),
      m90(),
      mB8()
{
#line 26 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\ArchiveOverlay.cpp"
    D2_ASSERT_TEXT(parent, "parent");
    ((Object_1435063B0_1*)this)->p88 = parent;
    sub_0000000140691910(&((Object_1435063B0_1*)this)->n90, Object_140384120((Object_140384120_1*)pArg2));
    sub_0000000140691910(&((Object_1435063B0_1*)this)->nB8, Object_140384120((Object_140384120_1*)pArg3));
}
