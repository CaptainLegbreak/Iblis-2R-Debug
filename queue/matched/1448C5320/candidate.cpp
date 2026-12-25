// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct CChannelHandler;
struct Object_1448C5320;
struct Object_1448C5320_1;
namespace bgs { namespace protocol { namespace account { namespace v1 { struct GameAccountHandle; } } } }
namespace bgs { namespace protocol { namespace channel { namespace v2 { struct SendSuggestionOptions; } } } }
struct sub_00000001448FAA90_Arg;
struct sub_00000001448FAA90_Arg
{
    sub_00000001448FAA90_Arg(void*, void*, void*);   // 0x00000001448FAA90
    sub_00000001448FAA90_Arg(const sub_00000001448FAA90_Arg&);
    char _unk0x00[0x58];
};
struct Object_1448C5320_1
{
    char _unk0x00[0x28];
};
struct Object_1448C5320
{
    char _unk0x00[0x28];
};
namespace bgs { namespace protocol { namespace channel { namespace v2 { 
struct SendSuggestionOptions
{
    bgs::protocol::account::v1::GameAccountHandle* mutable_approval_id();   // 0x000000014493D8E0
};
}}}}

extern char g_0000000148FF31CC[];   // 0x0000000148FF31CC
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_00000001447FF060(void*);   // 0x00000001447FF060
bool sub_00000001448C1A30(void*);   // 0x00000001448C1A30
void* sub_00000001448D2EA0(void*, sub_00000001448FAA90_Arg);   // 0x00000001448D2EA0
void* sub_00000001448F7720(void*);   // 0x00000001448F7720
void sub_0000000144916850(void*, void*);   // 0x0000000144916850
void* sub_000000014493D340(void*);   // 0x000000014493D340
void* sub_000000014493E190(void*);   // 0x000000014493E190
void* sub_000000014493E8E0(void*);   // 0x000000014493E8E0
void* sub_000000014493EB20(void*);   // 0x000000014493EB20
int sub_0000000144A13080(void*);   // 0x0000000144A13080
void sub_0000000144B4C9B0(void*, void*);   // 0x0000000144B4C9B0
void sub_0000000144B960F0(void*, void*);   // 0x0000000144B960F0
void* sub_0000000144C208F0(void*);   // 0x0000000144C208F0
void sub_0000000144C20940(void*);   // 0x0000000144C20940
void sub_0000000144D83800(int, void*, void*, void*);   // 0x0000000144D83800

// 0x00000001448C5320
void SuggestInvitation(CChannelHandler* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    if (!sub_00000001448C1A30(pArg1))
    {
        LogWrite((char const*)"\"bgs_client\"", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CChannelHandler.cpp", 0x4A8, (char const*)"CChannelHandler::SuggestInvitation: channel service not ready");
        sub_0000000144916850(pArg6, g_0000000148FF31CC);
        return;
    }
    Object_1448C5320 tLocal1;
    sub_0000000144C208F0(&tLocal1);
    void* pLocal2 = sub_000000014493D340(&tLocal1);
    sub_0000000144B4C9B0(pLocal2, pArg2);
    void* pLocal3 = sub_000000014493E190(sub_000000014493E8E0(&tLocal1));
    sub_0000000144B960F0(pLocal3, pArg3);
    void* pLocal4 = sub_000000014493EB20(sub_000000014493E8E0(&tLocal1));
    sub_0000000144B4C9B0(pLocal4, pArg4);
    bgs::protocol::account::v1::GameAccountHandle* pLocal5 = ((bgs::protocol::channel::v2::SendSuggestionOptions*)sub_000000014493E8E0(&tLocal1))->mutable_approval_id();
    sub_0000000144B4C9B0(pLocal5, pArg5);
    Object_1448C5320_1 tLocal6;
    sub_00000001448D2EA0(&tLocal6, sub_00000001448FAA90_Arg(pArg1, &tLocal1, sub_00000001448F7720(pArg6)));
    sub_0000000144D83800(sub_0000000144A13080(pArg1), &tLocal1, &tLocal6, nullptr);
    sub_00000001447FF060(&tLocal6);
    sub_0000000144C20940(&tLocal1);
}
