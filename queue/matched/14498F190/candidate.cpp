// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144991D70;
struct Object_1449C4E50;
struct Object_1449C5050;
struct Object_1449C6D30;
struct Object_14498F190;
struct Object_14498F190_1;
struct Object_14498F190_2;
struct Object_14498F190_3;
struct Object_1449C5050
{
    Object_1449C5050(void*);   // 0x00000001449C5050
    Object_1449C5050(const Object_1449C5050&);
    void* _unk0x00[5];
};
struct Object_1449C6D30
{
    Object_1449C6D30(void*);   // 0x00000001449C6D30
    Object_1449C6D30(const Object_1449C6D30&);
    void* _unk0x00[5];
};
struct Object_1449C4E50
{
    Object_1449C4E50(void*, void*, void*);   // 0x00000001449C4E50
    Object_1449C4E50(const Object_1449C4E50&);
    void* _unk0x00[11];
};
struct Object_14498F190
{
    long long _unk0x00[5];
};
struct Object_14498F190_1
{
    long long _unk0x00[5];
};
struct Object_14498F190_2
{
    long long _unk0x00[5];
};
struct Object_14498F190_3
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
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_0000000143CDABB0(void*);   // 0x0000000143CDABB0
void* sub_000000014480D3B0(void*);   // 0x000000014480D3B0
void* sub_0000000144817620(void*);   // 0x0000000144817620
bool sub_000000014498F0F0(void*, void*, void*);   // 0x000000014498F0F0
void sub_0000000144991D70(Object_144991D70*, void*);   // 0x0000000144991D70
void sub_000000014499C4D0(void*, Object_1449C4E50);   // 0x000000014499C4D0
// iblis: differs an object is passed by value
void sub_000000014499C5F0(void*, Object_1449C5050);   // 0x000000014499C5F0
// iblis: differs an object is passed by value
void sub_000000014499E700(void*, Object_1449C6D30);   // 0x000000014499E700
// iblis: differs an object is passed by value
void* sub_00000001449C1920(void*);   // 0x00000001449C1920
namespace bgs { namespace protocol { namespace friends { namespace v2 { namespace client { namespace SendInvitationTarget { 
bool has_email(void*);   // 0x00000001449FAAA0
// iblis: differs the way it is written here gives the same code, and the types are placeholders
}}}}}}
namespace bgs { namespace protocol { namespace friends { namespace v2 { namespace client { namespace SendInvitationTarget { 
bool has_phone_number(void*);   // 0x00000001449FAAF0
// iblis: differs the way it is written here gives the same code, and the types are placeholders
}}}}}}
void* sub_00000001449FBB40(void*);   // 0x00000001449FBB40
void sub_00000001449FEE70(void*, int);   // 0x00000001449FEE70
void* sub_00000001449FFBF0(void*);   // 0x00000001449FFBF0
int sub_0000000144A13080(void*);   // 0x0000000144A13080
void sub_0000000144DDC370(void*);   // 0x0000000144DDC370
void sub_0000000144DDC3C0(void*);   // 0x0000000144DDC3C0
void sub_0000000144DF8CF0(int, void*, void*, void*);   // 0x0000000144DF8CF0

// 0x000000014498F190
void sub_000000014498F190(void* pArg1, void* pArg2, void* pArg3)
{
    if (sub_00000001403975D0(pArg2))
    {
        Object_14498F190 tLocal1;
        sub_000000014499C5F0(&tLocal1, Object_1449C5050(pArg3));
        sub_0000000144991D70((Object_144991D70*)pArg1, &tLocal1);
        ((sub_0000000140064930_Slot*)(&tLocal1))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
        ((Inner_141321170*)pArg3)->Inner_141321170::~Inner_141321170();
        return;
    }
    Object_14498F190_1 tLocal2;
    sub_0000000144DDC370(&tLocal2);
    if (!sub_000000014498F0F0(pArg1, sub_00000001449FBB40(&tLocal2), pArg2))
    {
        Object_14498F190_2 tLocal3;
        sub_000000014499E700(&tLocal3, Object_1449C6D30(pArg3));
        sub_0000000144991D70((Object_144991D70*)pArg1, &tLocal3);
        ((sub_0000000140064930_Slot*)(&tLocal3))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
        sub_0000000144DDC3C0(&tLocal2);
        ((Inner_141321170*)pArg3)->Inner_141321170::~Inner_141321170();
        return;
    }
    void* pLocal4 = ((bgs::protocol::friends::v2::client::SendInvitationRequest*)(&tLocal2))->mutable_options();
    sub_00000001449FEE70(pLocal4, !bgs::protocol::friends::v2::client::SendInvitationTarget::has_email(sub_00000001449FFBF0(&tLocal2)) && !bgs::protocol::friends::v2::client::SendInvitationTarget::has_phone_number(sub_00000001449FFBF0(&tLocal2)) ? 1 : 2);
    Object_14498F190_3 tLocal5;
    sub_000000014499C4D0(&tLocal5, Object_1449C4E50{ sub_00000001449C1920(&tLocal2), sub_0000000144817620(pArg3), pArg1 });
    void* pLocal6 = sub_0000000143CDABB0(sub_000000014480D3B0(pArg1));
    int nLocal7 = sub_0000000144A13080(pArg1);
    sub_0000000144DF8CF0(nLocal7, pLocal6, &tLocal2, &tLocal5);
    ((Value_144A63130*)(&tLocal5))->Value_144A63130::~Value_144A63130();
    sub_0000000144DDC3C0(&tLocal2);
    ((Inner_141321170*)pArg3)->Inner_141321170::~Inner_141321170();
}
