// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140C837D0;
struct Object_140C910D0;
struct Object_140C910D0_1;
struct Object_140C910D0
{
    char _unk0x00[0x12C];
    int n12C;                           // 0x12C
    int n130;                           // 0x130
    char _unk0x134[0x5C];
    unsigned char n190;                 // 0x190
};
struct Object_140C910D0_1
{
    void* p00;                          // 0x00
};

struct Class_140BA3D00
{
    void* operator[](void*);   // 0x0000000140BA3D00
    void* _unk0x00[1];
};
int sub_000000014090C590(void*);   // 0x000000014090C590
void sub_0000000140C75210(void*, unsigned char, unsigned char, int, int, int);   // 0x0000000140C75210
// iblis: differs the caller passes 4 bytes
bool sub_0000000140C837D0(Object_140C837D0*);   // 0x0000000140C837D0

// 0x0000000140C910D0
void sub_0000000140C910D0(Object_140C910D0* ptGame, void* pArg2)
{
#line 366 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
    unsigned char nLocal1 = (unsigned char)sub_0000000140C837D0((Object_140C837D0*)pArg2);
    void* pLocal2 = &ptGame->n190;
    int nLocal3 = sub_000000014090C590(((Object_140C910D0_1*)((Class_140BA3D00*)pLocal2)->operator[]((void*)(unsigned long long)(unsigned int)nLocal1))->p00);
    sub_0000000140C75210(pArg2, 3, nLocal1, ptGame->n12C, ptGame->n130, nLocal3);
}
