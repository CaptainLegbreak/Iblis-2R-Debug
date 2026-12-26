// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1449694A0;
struct Object_144955EA0;
struct Object_144955EA0_1;
struct Object_1449694A0
{
    Object_1449694A0(void*&&, void*&&, void*, void*, void*);   // 0x00000001449694A0
    Object_1449694A0(const Object_1449694A0&);
    void* _unk0x00[14];
};
struct Object_144955EA0
{
    long long _unk0x00[6];
};
struct Object_144955EA0_1
{
    long long _unk0x00[5];
};

namespace bgs {
namespace protocol {
namespace whisper {
namespace v1 {
struct SetTypingIndicatorRequest
{
    void set_action(int);   // 0x000000014498BAF0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
}
}
}
}
struct Value_144A63130
{
    ~Value_144A63130();   // 0x00000001447FF060
    void* _unk0x00[1];
};
extern char g_0000000149003FF7[];   // 0x0000000149003FF7
void* sub_0000000144817620(void*);   // 0x0000000144817620
void sub_0000000144956790(void*, int*, void*, void*);   // 0x0000000144956790
void sub_000000014495CD30(void*, Object_1449694A0);   // 0x000000014495CD30
// iblis: differs an object is passed by value
void* sub_00000001449898B0(void*);   // 0x00000001449898B0
void* sub_0000000144989CA0(void*);   // 0x0000000144989CA0
int sub_0000000144A13080(void*);   // 0x0000000144A13080
void sub_0000000144B4B4E0(void*, void*);   // 0x0000000144B4B4E0
void sub_0000000144DB95E0(void*);   // 0x0000000144DB95E0
void sub_0000000144DB9630(void*);   // 0x0000000144DB9630
void sub_0000000144DC2990(int, void*, void*, void*);   // 0x0000000144DC2990

// 0x0000000144955EA0
void sub_0000000144955EA0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, void* pArg6)
{
    Object_144955EA0 tLocal1;
    sub_0000000144DB95E0(&tLocal1);
    void* pLocal2 = sub_00000001449898B0(&tLocal1);
    sub_0000000144B4B4E0(pLocal2, pArg2);
    void* pLocal3 = sub_0000000144989CA0(&tLocal1);
    sub_0000000144B4B4E0(pLocal3, pArg4);
    ((bgs::protocol::whisper::v1::SetTypingIndicatorRequest*)(&tLocal1))->set_action(nArg5);
    Object_144955EA0_1 tLocal4;
    sub_000000014495CD30(&tLocal4, Object_1449694A0((void*)((void*)sub_0000000144956790), +pArg1, g_0000000149003FF7, &tLocal1, sub_0000000144817620(pArg6)));
    sub_0000000144DC2990(sub_0000000144A13080(pArg1), pArg3, &tLocal1, &tLocal4);
    ((Value_144A63130*)(&tLocal4))->Value_144A63130::~Value_144A63130();
    sub_0000000144DB9630(&tLocal1);
}
