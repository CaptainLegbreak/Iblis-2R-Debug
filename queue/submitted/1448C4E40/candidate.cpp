// The code of 0x00000001448C4FE0 with other addresses and constants; the names are placeholders.
struct Object_1448F9080;
struct Object_1448C4E40;
struct Object_1448C4E40_1;
struct Object_1448F9080
{
    Object_1448F9080(void*, void*, void*);   // 0x00000001448F9080
    Object_1448F9080(const Object_1448F9080&);
    void* _unk0x00[12];
};
struct Object_1448C4E40
{
    long long _unk0x00[6];
};
struct Object_1448C4E40_1
{
    long long _unk0x00[5];
};

extern char g_0000000148FF31CC[];   // 0x0000000148FF31CC
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_00000001447FF060(void*);   // 0x00000001447FF060
bool sub_00000001448C1A30(void*);   // 0x00000001448C1A30
void sub_00000001448D15C0(void*, Object_1448F9080);   // 0x00000001448D15C0
// iblis: differs an object is passed by value
void* sub_00000001448F7720(void*);   // 0x00000001448F7720
void sub_0000000144916850(void*, void*);   // 0x0000000144916850
void* sub_000000014493D190(void*);   // 0x000000014493D190
void* sub_000000014493DFE0(void*);   // 0x000000014493DFE0
void sub_0000000144944C70(void*, void*);   // 0x0000000144944C70
int sub_0000000144A13080(void*);   // 0x0000000144A13080
void sub_0000000144B4C9B0(void*, void*);   // 0x0000000144B4C9B0
void sub_0000000144B960F0(void*, void*);   // 0x0000000144B960F0
void sub_0000000144C1FB40(void*);   // 0x0000000144C1FB40
void sub_0000000144C1FB90(void*);   // 0x0000000144C1FB90
void sub_0000000144D83600(int, void*, void*, void*);   // 0x0000000144D83600

namespace CChannelHandler {
// 0x00000001448C4E40
void sub_00000001448C4E40(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    if (!sub_00000001448C1A30(pArg1))
    {
        LogWrite("\"bgs_client\"", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CChannelHandler.cpp", 0x3F1, "CChannelHandler::RevokeInvitation: channel service not ready");
        sub_0000000144916850(pArg5, g_0000000148FF31CC);
        return;
    }
    Object_1448C4E40 tLocal1;
    sub_0000000144C1FB40(&tLocal1);
    void* pLocal2 = sub_000000014493D190(&tLocal1);
    sub_0000000144B4C9B0(pLocal2, pArg2);
    void* pLocal3 = sub_000000014493DFE0(&tLocal1);
    sub_0000000144B960F0(pLocal3, pArg3);
    sub_0000000144944C70(&tLocal1, pArg4);
    Object_1448C4E40_1 tLocal4;
    sub_00000001448D15C0(&tLocal4, Object_1448F9080(pArg1, &tLocal1, sub_00000001448F7720(pArg5)));
    sub_0000000144D83600(sub_0000000144A13080(pArg1), &tLocal1, &tLocal4, 0);
    sub_00000001447FF060(&tLocal4);
    sub_0000000144C1FB90(&tLocal1);
}
}
