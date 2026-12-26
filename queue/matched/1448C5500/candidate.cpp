// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1448C1A30;
struct Object_1448F94E0;
struct Object_1448C5500;
struct Object_1448C5500_1;
struct Object_1448F94E0
{
    Object_1448F94E0(void*, void*, void*);   // 0x00000001448F94E0
    Object_1448F94E0(const Object_1448F94E0&);
    void* _unk0x00[12];
};
struct Object_1448C5500
{
    long long _unk0x00[6];
};
struct Object_1448C5500_1
{
    long long _unk0x00[5];
};

namespace bgs {
namespace protocol {
namespace channel {
namespace v2 {
struct SetPrivacyLevelRequest
{
    void set_privacy_level(int);   // 0x0000000144944CB0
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
void sub_00000001448D1C10(void*, Object_1448F94E0);   // 0x00000001448D1C10
// iblis: differs an object is passed by value
void* sub_00000001448F7720(void*);   // 0x00000001448F7720
void sub_0000000144916850(void*, void*);   // 0x0000000144916850
void* sub_000000014493D4F0(void*);   // 0x000000014493D4F0
void* sub_000000014493E340(void*);   // 0x000000014493E340
int sub_0000000144A13080(void*);   // 0x0000000144A13080
void sub_0000000144B4C9B0(void*, void*);   // 0x0000000144B4C9B0
void sub_0000000144B960F0(void*, void*);   // 0x0000000144B960F0
void sub_0000000144C15360(void*);   // 0x0000000144C15360
void sub_0000000144C153B0(void*);   // 0x0000000144C153B0
void sub_0000000144D81E00(int, void*, void*, void*);   // 0x0000000144D81E00

namespace CChannelHandler { void SetPrivacyLevel(void* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5); }
// 0x00000001448C5500
void CChannelHandler::SetPrivacyLevel(void* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5)
{
    if (!sub_00000001448C1A30((Object_1448C1A30*)pArg1))
    {
        LogWrite("\"bgs_client\"", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CChannelHandler.cpp", 0x4FD, "CChannelHandler::SetPrivacyLevel: channel service not ready");
        sub_0000000144916850(pArg5, g_0000000148FF31CC);
        return;
    }
    Object_1448C5500 tLocal1;
    sub_0000000144C15360(&tLocal1);
    void* pLocal2 = sub_000000014493D4F0(&tLocal1);
    sub_0000000144B4C9B0(pLocal2, pArg2);
    void* pLocal3 = sub_000000014493E340(&tLocal1);
    sub_0000000144B960F0(pLocal3, pArg3);
    ((bgs::protocol::channel::v2::SetPrivacyLevelRequest*)(&tLocal1))->set_privacy_level(nArg4);
    Object_1448C5500_1 tLocal4;
    sub_00000001448D1C10(&tLocal4, Object_1448F94E0(pArg1, &tLocal1, sub_00000001448F7720(pArg5)));
    sub_0000000144D81E00(sub_0000000144A13080(pArg1), &tLocal1, &tLocal4, 0);
    ((Value_144A63130*)(&tLocal4))->Value_144A63130::~Value_144A63130();
    sub_0000000144C153B0(&tLocal1);
}
