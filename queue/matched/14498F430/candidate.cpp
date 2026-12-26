// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144991D70;
struct Object_1449C2F60;
struct Object_1449C6A10;
struct Object_1449FE710;
struct Object_14498F430;
struct Object_14498F430_1;
struct Object_14498F430_2;
struct Object_14498F430_3;
struct Object_1449C6A10
{
    Object_1449C6A10(void*);   // 0x00000001449C6A10
    Object_1449C6A10(const Object_1449C6A10&);
    void* _unk0x00[5];
};
struct Object_1449C2F60
{
    Object_1449C2F60(void*, void*, void*);   // 0x00000001449C2F60
    Object_1449C2F60(const Object_1449C2F60&);
    void* _unk0x00[11];
};
struct Object_14498F430
{
    long long _unk0x00[5];
};
struct Object_14498F430_1
{
    long long _unk0x00[4];
};
struct Object_14498F430_2
{
    long long _unk0x00[5];
};
struct Object_14498F430_3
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
namespace bgs {
namespace protocol {
namespace friends {
namespace v2 {
namespace client {
struct SendInvitationRequest
{
    void* mutable_options();   // 0x00000001449FBA20
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
}
}
}
}
}
struct Value_144A63130
{
    ~Value_144A63130();   // 0x00000001447FF060
    void* _unk0x00[1];
};
int sub_0000000143C89300(void*);   // 0x0000000143C89300
void* sub_0000000143CDABB0(void*);   // 0x0000000143CDABB0
void* sub_000000014480D3B0(void*);   // 0x000000014480D3B0
void* sub_0000000144817620(void*);   // 0x0000000144817620
void sub_0000000144991D70(Object_144991D70*, void*);   // 0x0000000144991D70
void sub_000000014499A7C0(void*, Object_1449C2F60);   // 0x000000014499A7C0
// iblis: differs an object is passed by value
void sub_000000014499E3C0(void*, Object_1449C6A10);   // 0x000000014499E3C0
// iblis: differs an object is passed by value
void* sub_00000001449C1920(void*);   // 0x00000001449C1920
void* sub_00000001449FBB40(void*);   // 0x00000001449FBB40
void sub_00000001449FE710(Object_1449FE710*, void*);   // 0x00000001449FE710
void sub_00000001449FEE70(void*, int);   // 0x00000001449FEE70
int sub_0000000144A13080(void*);   // 0x0000000144A13080
bool sub_0000000144A27210(void*, void*);   // 0x0000000144A27210
void* sub_0000000144B4B120(void*);   // 0x0000000144B4B120
void sub_0000000144B4B170(void*);   // 0x0000000144B4B170
void sub_0000000144DDC370(void*);   // 0x0000000144DDC370
void sub_0000000144DDC3C0(void*);   // 0x0000000144DDC3C0
void sub_0000000144DF8CF0(int, void*, void*, void*);   // 0x0000000144DF8CF0

// 0x000000014498F430
void sub_000000014498F430(void* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    Object_14498F430 tLocal1;
    sub_0000000144DDC370(&tLocal1);
    Object_14498F430_1 tLocal2;
    sub_0000000144B4B120(&tLocal2);
    if (!sub_0000000144A27210(pArg2, &tLocal2))
    {
        Object_14498F430_2 tLocal3;
        sub_000000014499E3C0(&tLocal3, Object_1449C6A10(pArg4));
        sub_0000000144991D70((Object_144991D70*)pArg1, &tLocal3);
        ((sub_0000000140064930_Slot*)(&tLocal3))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
        sub_0000000144B4B170(&tLocal2);
        sub_0000000144DDC3C0(&tLocal1);
        ((Inner_141321170*)pArg4)->Inner_141321170::~Inner_141321170();
        return;
    }
    void* pLocal4 = sub_00000001449FBB40(&tLocal1);
    void* pLocal5 = (void*)(unsigned long long)(unsigned int)sub_0000000143C89300(&tLocal2);
    sub_00000001449FE710((Object_1449FE710*)pLocal4, pLocal5);
    void* pLocal6 = ((bgs::protocol::friends::v2::client::SendInvitationRequest*)(&tLocal1))->mutable_options();
    sub_00000001449FEE70(pLocal6, nArg3);
    Object_14498F430_3 tLocal7;
    sub_000000014499A7C0(&tLocal7, Object_1449C2F60{ sub_00000001449C1920(&tLocal1), sub_0000000144817620(pArg4), pArg1 });
    void* pLocal8 = sub_0000000143CDABB0(sub_000000014480D3B0(pArg1));
    int nLocal9 = sub_0000000144A13080(pArg1);
    sub_0000000144DF8CF0(nLocal9, pLocal8, &tLocal1, &tLocal7);
    ((Value_144A63130*)(&tLocal7))->Value_144A63130::~Value_144A63130();
    sub_0000000144B4B170(&tLocal2);
    sub_0000000144DDC3C0(&tLocal1);
    ((Inner_141321170*)pArg4)->Inner_141321170::~Inner_141321170();
}
