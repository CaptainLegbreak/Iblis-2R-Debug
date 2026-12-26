// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1448C1A30;
struct Object_1448FB0F0;
struct Object_1448C4770;
struct Object_1448C4770_1;
struct Object_1448FB0F0
{
    Object_1448FB0F0(void*, void*, void*);   // 0x00000001448FB0F0
    Object_1448FB0F0(const Object_1448FB0F0&);
    void* _unk0x00[12];
};
struct Object_1448C4770
{
    long long _unk0x00[6];
};
struct Object_1448C4770_1
{
    long long _unk0x00[5];
};

namespace bgs {
namespace protocol {
namespace channel {
namespace v2 {
struct SetTypingIndicatorRequest
{
    void set_action(int);   // 0x0000000144943A90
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
bool sub_00000001448C1A30(Object_1448C1A30*);   // 0x00000001448C1A30
void sub_00000001448D3200(void*, Object_1448FB0F0);   // 0x00000001448D3200
// iblis: differs an object is passed by value
void* sub_00000001448F7720(void*);   // 0x00000001448F7720
void sub_0000000144916850(void*, void*);   // 0x0000000144916850
void* sub_000000014493D580(void*);   // 0x000000014493D580
void* sub_000000014493E3D0(void*);   // 0x000000014493E3D0
int sub_0000000144A13080(void*);   // 0x0000000144A13080
void sub_0000000144B4C9B0(void*, void*);   // 0x0000000144B4C9B0
void sub_0000000144B960F0(void*, void*);   // 0x0000000144B960F0
void sub_0000000144C16FD0(void*);   // 0x0000000144C16FD0
void sub_0000000144C17020(void*);   // 0x0000000144C17020
void sub_0000000144D82200(int, void*, void*, void*);   // 0x0000000144D82200

namespace CChannelHandler { void SetTypingIndicator(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4, void* pArg5); }
// 0x00000001448C4770
void CChannelHandler::SetTypingIndicator(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4, void* pArg5)
{
    if (!sub_00000001448C1A30((Object_1448C1A30*)pArg1))
    {
        LogWrite("\"bgs_client\"", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CChannelHandler.cpp", 764, "CChannelHandler::SetTypingIndicator: channel service not ready");
        sub_0000000144916850(pArg5, g_0000000148FF31CC);
        return;
    }
    Object_1448C4770 tLocal1;
    sub_0000000144C16FD0(&tLocal1);
    void* pLocal2 = sub_000000014493D580(&tLocal1);
    sub_0000000144B4C9B0(pLocal2, pArg2);
    void* pLocal3 = sub_000000014493E3D0(&tLocal1);
    sub_0000000144B960F0(pLocal3, pArg3);
    ((bgs::protocol::channel::v2::SetTypingIndicatorRequest*)(&tLocal1))->set_action(nArg4 ? 0 : 1);
    Object_1448C4770_1 tLocal4;
    sub_00000001448D3200(&tLocal4, Object_1448FB0F0(pArg1, &tLocal1, sub_00000001448F7720(pArg5)));
    sub_0000000144D82200(sub_0000000144A13080(pArg1), &tLocal1, &tLocal4, 0);
    ((Value_144A63130*)(&tLocal4))->Value_144A63130::~Value_144A63130();
    sub_0000000144C17020(&tLocal1);
}
