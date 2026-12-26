// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144991D70;
struct Object_1449C3400;
struct Object_1449C43B0;
struct Object_1449C6E90;
struct Object_144990310;
struct Object_144990310_1;
struct Object_144990310_2;
struct Object_144990310_3;
struct Object_1449C3400
{
    Object_1449C3400(void*);   // 0x00000001449C3400
    Object_1449C3400(const Object_1449C3400&);
    void* _unk0x00[5];
};
struct Object_1449C43B0
{
    Object_1449C43B0(void*, void*);   // 0x00000001449C43B0
    Object_1449C43B0(const Object_1449C43B0&);
    void* _unk0x00[6];
};
struct Object_1449C6E90
{
    Object_1449C6E90(void*, void*, void*);   // 0x00000001449C6E90
    Object_1449C6E90(const Object_1449C6E90&);
    void* _unk0x00[11];
};
struct Object_144990310
{
    long long _unk0x00[5];
};
struct Object_144990310_1
{
    long long _unk0x00[5];
};
struct Object_144990310_2
{
    long long _unk0x00[5];
};
struct Object_144990310_3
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
struct UpdateFriendStateRequest
{
    void* mutable_options();   // 0x00000001449FBAB0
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
void* sub_0000000143CDABB0(void*);   // 0x0000000143CDABB0
void* sub_000000014480D3B0(void*);   // 0x000000014480D3B0
void* sub_0000000144817620(void*);   // 0x0000000144817620
bool sub_000000014481AE30(void*);   // 0x000000014481AE30
void sub_0000000144920AD0(void*, void*);   // 0x0000000144920AD0
void sub_0000000144991D70(Object_144991D70*, void*);   // 0x0000000144991D70
void sub_000000014499AC20(void*, Object_1449C3400);   // 0x000000014499AC20
// iblis: differs an object is passed by value
void sub_000000014499BAC0(void*, Object_1449C43B0);   // 0x000000014499BAC0
// iblis: differs an object is passed by value
void sub_000000014499E820(void*, Object_1449C6E90);   // 0x000000014499E820
// iblis: differs an object is passed by value
int sub_00000001449AECF0(void*, void*, void*, void*);   // 0x00000001449AECF0
void* sub_00000001449C1940(void*);   // 0x00000001449C1940
bool sub_00000001449F5520(void*);   // 0x00000001449F5520
void* sub_00000001449FBA00(void*);   // 0x00000001449FBA00
int sub_0000000144A13080(void*);   // 0x0000000144A13080
void sub_0000000144DDFEF0(void*);   // 0x0000000144DDFEF0
void sub_0000000144DDFF40(void*);   // 0x0000000144DDFF40
void sub_0000000144DF98F0(int, void*, void*, void*);   // 0x0000000144DF98F0

// 0x0000000144990310
void sub_0000000144990310(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (sub_00000001449F5520(pArg3))
    {
        if (sub_000000014481AE30(pArg4))
        {
            Object_144990310 tLocal1;
            sub_000000014499AC20(&tLocal1, Object_1449C3400(pArg4));
            sub_0000000144991D70((Object_144991D70*)pArg1, &tLocal1);
            ((sub_0000000140064930_Slot*)(&tLocal1))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
        }
        ((Inner_141321170*)pArg4)->Inner_141321170::~Inner_141321170();
        return;
    }
    Object_144990310_1 tLocal2;
    sub_0000000144DDFEF0(&tLocal2);
    int nLocal3 = sub_00000001449AECF0(pArg1, pArg2, &tLocal2, (void*)"SetFriendAttributes");
    if (nLocal3)
    {
        if (sub_000000014481AE30(pArg4))
        {
            Object_144990310_2 tLocal4;
            sub_000000014499BAC0(&tLocal4, Object_1449C43B0(pArg4, &nLocal3));
            sub_0000000144991D70((Object_144991D70*)pArg1, &tLocal4);
            ((sub_0000000140064930_Slot*)(&tLocal4))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
        }
        sub_0000000144DDFF40(&tLocal2);
        ((Inner_141321170*)pArg4)->Inner_141321170::~Inner_141321170();
        return;
    }
    void* pLocal5 = sub_00000001449FBA00(((bgs::protocol::friends::v2::client::UpdateFriendStateRequest*)(&tLocal2))->mutable_options());
    sub_0000000144920AD0(pLocal5, pArg3);
    Object_144990310_3 tLocal6;
    sub_000000014499E820(&tLocal6, Object_1449C6E90{ sub_00000001449C1940(&tLocal2), sub_0000000144817620(pArg4), pArg1 });
    void* pLocal7 = sub_0000000143CDABB0(sub_000000014480D3B0(pArg1));
    int nLocal8 = sub_0000000144A13080(pArg1);
    sub_0000000144DF98F0(nLocal8, pLocal7, &tLocal2, &tLocal6);
    ((Value_144A63130*)(&tLocal6))->Value_144A63130::~Value_144A63130();
    sub_0000000144DDFF40(&tLocal2);
    ((Inner_141321170*)pArg4)->Inner_141321170::~Inner_141321170();
}
