// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1448C1A30;
struct Object_1448FA0C0;
struct Object_1448C4020;
struct Object_1448C4020_1;
struct Object_1448FA0C0
{
    Object_1448FA0C0(void*, void*, void*);   // 0x00000001448FA0C0
    Object_1448FA0C0(const Object_1448FA0C0&);
    void* _unk0x00[12];
};
struct Object_1448C4020
{
    long long _unk0x00[6];
};
struct Object_1448C4020_1
{
    long long _unk0x00[5];
};

namespace bgs {
namespace protocol {
namespace channel {
namespace v2 {
struct JoinRequest
{
    void* mutable_member();   // 0x000000014493E610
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
extern char g_0000000148FF31CC[];   // 0x0000000148FF31CC
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143D7B910(void*);   // 0x0000000143D7B910
bool sub_00000001448C1A30(Object_1448C1A30*);   // 0x00000001448C1A30
void sub_00000001448D2800(void*, Object_1448FA0C0);   // 0x00000001448D2800
// iblis: differs an object is passed by value
void* sub_00000001448F7720(void*);   // 0x00000001448F7720
void sub_0000000144916850(void*, void*);   // 0x0000000144916850
void* sub_000000014493CFE0(void*);   // 0x000000014493CFE0
void* sub_000000014493DE30(void*);   // 0x000000014493DE30
int sub_0000000144A13080(void*);   // 0x0000000144A13080
void sub_0000000144B4C9B0(void*, void*);   // 0x0000000144B4C9B0
void sub_0000000144B960F0(void*, void*);   // 0x0000000144B960F0
void sub_0000000144C17DE0(void*);   // 0x0000000144C17DE0
void sub_0000000144C17E30(void*);   // 0x0000000144C17E30
void sub_0000000144D82400(int, void*, void*, void*);   // 0x0000000144D82400

namespace CChannelHandler { void JoinChannel(void* pArg1, void* pArg2, void* pArg3, void* pArg4); }
// 0x00000001448C4020
void CChannelHandler::JoinChannel(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (!sub_00000001448C1A30((Object_1448C1A30*)pArg1))
    {
        LogWrite("\"bgs_client\"", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CChannelHandler.cpp", 477, "CChannelHandler::JoinChannel: channel service not ready");
        sub_0000000144916850(pArg4, g_0000000148FF31CC);
        return;
    }
    Object_1448C4020 tLocal1;
    sub_0000000144C17DE0(&tLocal1);
    void* pLocal2 = sub_000000014493CFE0(&tLocal1);
    sub_0000000144B4C9B0(pLocal2, pArg2);
    void* pLocal3 = sub_000000014493DE30(&tLocal1);
    sub_0000000144B960F0(pLocal3, pArg3);
    void* pLocal4 = sub_0000000143D7B910(((bgs::protocol::channel::v2::JoinRequest*)(&tLocal1))->mutable_member());
    sub_0000000144B4C9B0(pLocal4, pArg2);
    Object_1448C4020_1 tLocal5;
    sub_00000001448D2800(&tLocal5, Object_1448FA0C0(pArg1, &tLocal1, sub_00000001448F7720(pArg4)));
    sub_0000000144D82400(sub_0000000144A13080(pArg1), &tLocal1, &tLocal5, 0);
    ((Value_144A63130*)(&tLocal5))->Value_144A63130::~Value_144A63130();
    sub_0000000144C17E30(&tLocal1);
}
