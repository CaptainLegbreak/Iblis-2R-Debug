// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define BC_ASSERT_SAY(expr, captures, text, message, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        __VA_ARGS__ }() && (__debugbreak(), 0)))

struct Object_14110A080;
struct Object_1414A1260;
struct Object_1414A1260_1;
struct Object_1414A1260_2;
struct Object_1414A1260_3;
struct Object_1414A1260_4;
struct Object_1414A1260_5;
struct Object_1414A1260
{
    int _unk0x00;
    unsigned short _unk0x04;
};
struct Object_1414A1260_1
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
};
struct Object_1414A1260_2
{
    void* _unk0x00[3];
};
struct Object_1414A1260_3
{
    void* _unk0x00[3];
};
struct Object_1414A1260_4
{
    char _unk0x00[0x6];
};
struct Object_1414A1260_5
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* sub_000000014110A080(Object_14110A080*);   // 0x000000014110A080
bool sub_00000001414C49E0(void*, void*);   // 0x00000001414C49E0
void* sub_00000001414C6320(void*);   // 0x00000001414C6320
void* sub_00000001414D4CA0(void*, void*);   // 0x00000001414D4CA0
void sub_00000001414D5890(void*, void*, void*);   // 0x00000001414D5890

struct Buffer;
struct Object_140384120;
struct Object_140384120_1;
struct Object_1414C9D60;
struct Object_1414C9D60_2;
struct Object_1414C9D60
{
    void* _unk0x00[2];
};
struct Object_1414C9D60_2
{
    long long _unk0x00[5];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120
void* Class_143501090_0(void*, void*, void*);   // 0x0000000140F47F50
bool sub_00000001414ACE20(void*, void*, void*);   // 0x00000001414ACE20
// iblis: differs what a check hands on is known by its address here

// 0x00000001414A1260
void* sub_00000001414A1260(Object_1414A1260_1* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    Object_1414A1260 tLocal1;
    sub_000000014110A080((Object_14110A080*)(&tLocal1));
    void* pLocal2 = &pArg1->n60;
    Object_1414A1260_2 tLocal3;
    sub_00000001414D5890(pLocal2, &tLocal3, pArg3);
    void* pLocal4 = &pArg1->n60;
    Object_1414A1260_3 tLocal5;
    if (sub_00000001414C49E0(&tLocal3, sub_00000001414D4CA0(pLocal4, &tLocal5)))
    {
        *(Object_1414A1260_4*)(&tLocal1) = *(Object_1414A1260_4*)(&((Object_1414A1260_5*)sub_00000001414C6320(&tLocal3))->n10);
    }
    else
    {
#line 2003 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2Physics.cpp"
        BC_ASSERT_SAY(!nArg4, (&c0 = *(char*)pArg3), "!assertOnFail", "\"Could not find collision filter.\"", unsigned char nLocal2; void* pLocal1 = Allocator_143E5C680(&nLocal2); Object_1414C9D60 tLocal4; void* pLocal3 = &tLocal4; void* pLocal5 = Handle_141293D00((Object_140384120*)pLocal3, (Object_140384120_1*)(&c0)); Object_1414C9D60_2 tLocal7; void* pLocal6 = c_str(Class_143501090_0(&tLocal7, pLocal5, pLocal1)); bool nLocal8 = sub_00000001414ACE20(&site, (void*)"Could not find collision filter.", &pLocal6); FreeBuffer(*(Buffer*)(&tLocal7)); return nLocal8;);
    }
    *(Object_1414A1260_4*)pArg2 = *(Object_1414A1260_4*)(&tLocal1);
    return pArg2;
}
