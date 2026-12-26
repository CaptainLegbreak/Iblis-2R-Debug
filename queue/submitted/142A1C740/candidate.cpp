// iblis: std:c++17
#include "D2Assert.h"
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
void* operator new(unsigned long long);   // 0x00000001437D54F0
// iblis: differs the operator itself

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


struct Object_142A1BE20;
struct Object_142A1C940;
struct Object_142A20190;
struct Object_142A208D0;
struct Object_142A20C10;
struct Object_142A28240;
struct Object_142A1C740;
struct Object_142A1C740_1;
struct Object_142A1C740_2;
struct Object_142A20190
{
    Object_142A20190(void*&&, Object_142A1C740*&&, void*);   // 0x0000000142A20190
    Object_142A20190(const Object_142A20190&);
    void* _unk0x00[3];
};
struct Allocator_1403353E0
{
    Allocator_1403353E0();   // 0x0000000140335370
    // iblis: differs a constructor
};
struct Value_1403353E0
{
    Value_1403353E0(void const*, const Allocator_1403353E0& = Allocator_1403353E0());   // 0x00000001403353E0
    // iblis: differs a constructor
    ~Value_1403353E0();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_142A20C10
{
    Object_142A20C10(void*);   // 0x0000000142A20C10
    Object_142A20C10(const Object_142A20C10&);
    void* _unk0x00[1];
};
struct Function_142A1C740
{
    Function_142A1C740(Object_142A20190);   // 0x0000000142A1F3B0
    // iblis: differs a constructor
    Function_142A1C740(const Function_142A1C740&);
    void* _unk0x00[5];
};
struct Request_142A1C740
{
    Request_142A1C740(const Value_1403353E0&, Function_142A1C740);   // 0x0000000142A21400
    // iblis: differs a constructor
    char _unk0x00[0x80];
};
struct Pointer_142A1C740
{
    Pointer_142A1C740(Request_142A1C740*);   // 0x0000000142A20C60
    // iblis: differs a constructor
    ~Pointer_142A1C740();   // 0x0000000142A21B30
    // iblis: differs a destructor
    Pointer_142A1C740& operator=(Pointer_142A1C740&&);   // 0x0000000142A21F80
    // iblis: differs an operator
    void* p;
};
struct Object_142A1C740
{
    char _unk0x00[0x2B0];
    Pointer_142A1C740 tResolve;         // 0x2B0
};
struct Object_142A1C740_1
{
    void* _unk0x00[5];
};
struct Object_142A1C740_2
{
    void* _unk0x00[2];
};

extern char g_00000001478D95E6[];   // 0x00000001478D95E6
void sub_0000000142A1BE20(Object_142A1BE20*, int);   // 0x0000000142A1BE20
void sub_0000000142A1C940(Object_142A1C940*, void*);   // 0x0000000142A1C940
bool sub_0000000142A1F550(void*, void*);   // 0x0000000142A1F550
int sub_0000000142A28240(Object_142A28240*);   // 0x0000000142A28240
void sub_0000000142A2D650(Object_142A20C10);   // 0x0000000142A2D650
// iblis: differs an object is passed by value

// 0x0000000142A1C740
void sub_0000000142A1C740(Object_142A1C740* pArg1, void* pArg2)
{
#line 1547 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocket.cpp"
    D2_ASSERT_TEXT(sub_0000000142A1F550(&pArg1->tResolve, 0), "m_resolveRequest == nullptr");
    sub_0000000142A28240((Object_142A28240*)pArg1);
    sub_0000000142A1BE20((Object_142A1BE20*)pArg1, 2);
    pArg1->tResolve = new Request_142A1C740(pArg2, Object_142A20190((void*)sub_0000000142A1C940, +pArg1, g_00000001478D95E6));
    sub_0000000142A2D650(Object_142A20C10(&pArg1->tResolve));
}
