// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A0A1F0;
struct Object_144A01120;
struct Object_144A01120_1;
struct Object_144A01120_2;
struct Object_144A0A1F0
{
    Object_144A0A1F0(void*, void*);   // 0x0000000144A0A1F0
    Object_144A0A1F0(const Object_144A0A1F0&);
    void* _unk0x00[9];
};
struct Object_144A01120
{
    long long _unk0x00[4];
};
struct Object_144A01120_1
{
    long long _unk0x00[5];
};
struct Object_144A01120_2
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

namespace bgs {
namespace protocol {
namespace recent_players {
namespace v1 {
namespace client {
struct AddRecentPlayersRequest
{
    void* mutable_options();   // 0x0000000144A123F0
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
void sub_0000000140C8D7C0(void*, int);   // 0x0000000140C8D7C0
void* sub_0000000144817620(void*);   // 0x0000000144817620
bool sub_000000014481AE30(void*);   // 0x000000014481AE30
void sub_0000000144A03A30(void*, Object_144A0A1F0);   // 0x0000000144A03A30
// iblis: differs an object is passed by value
void* sub_0000000144A09E90(void*);   // 0x0000000144A09E90
int sub_0000000144A126D0(void*);   // 0x0000000144A126D0
int sub_0000000144A13080(void*);   // 0x0000000144A13080
void sub_0000000144C86640(void*, void*);   // 0x0000000144C86640
void sub_0000000144E10C10(void*);   // 0x0000000144E10C10
void sub_0000000144E10C60(void*);   // 0x0000000144E10C60
void sub_0000000144E160F0(int, void*, void*, void*);   // 0x0000000144E160F0

// 0x0000000144A01120
void sub_0000000144A01120(Object_144A01120_2* pArg1, void* pArg2, void* pArg3)
{
    if (!sub_0000000144A126D0(pArg2))
    {
        if (sub_000000014481AE30(pArg3))
        {
            sub_0000000140C8D7C0(pArg3, 0);
        }
        return;
    }
    Object_144A01120 tLocal1;
    sub_0000000144E10C10(&tLocal1);
    void* pLocal2 = ((bgs::protocol::recent_players::v1::client::AddRecentPlayersRequest*)(&tLocal1))->mutable_options();
    sub_0000000144C86640(pLocal2, pArg2);
    Object_144A01120_1 tLocal3;
    sub_0000000144A03A30(&tLocal3, Object_144A0A1F0{ sub_0000000144A09E90(&tLocal1), sub_0000000144817620(pArg3) });
    sub_0000000144E160F0(sub_0000000144A13080(pArg1), &pArg1->n48, &tLocal1, &tLocal3);
    ((Value_144A63130*)(&tLocal3))->Value_144A63130::~Value_144A63130();
    sub_0000000144E10C60(&tLocal1);
}
