// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct CChannelHandler;
struct Object_1448C4C60;
struct Object_1448C4C60_1;
struct sub_00000001448FD110_Arg;
struct sub_00000001448FD110_Arg
{
    sub_00000001448FD110_Arg(void*, void*, void*);   // 0x00000001448FD110
    sub_00000001448FD110_Arg(const sub_00000001448FD110_Arg&);
    char _unk0x00[0x58];
};
struct Object_1448C4C60_1
{
    char _unk0x00[0x28];
};
struct Object_1448C4C60
{
    char _unk0x00[0x28];
};

extern char g_0000000148FF31CC[];   // 0x0000000148FF31CC
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_00000001447FF060(void*);   // 0x00000001447FF060
bool sub_00000001448C1A30(void*);   // 0x00000001448C1A30
void* sub_00000001448D4B50(void*, sub_00000001448FD110_Arg);   // 0x00000001448D4B50
void* sub_00000001448F7720(void*);   // 0x00000001448F7720
void sub_0000000144916850(void*, void*);   // 0x0000000144916850
void* sub_000000014493D220(void*);   // 0x000000014493D220
void* sub_000000014493E070(void*);   // 0x000000014493E070
void* sub_000000014493E7C0(void*);   // 0x000000014493E7C0
void* sub_000000014493E970(void*);   // 0x000000014493E970
void* sub_000000014493EA90(void*);   // 0x000000014493EA90
void sub_0000000144944D20(void*, unsigned char);   // 0x0000000144944D20
int sub_0000000144A13080(void*);   // 0x0000000144A13080
void sub_0000000144B4C9B0(void*, void*);   // 0x0000000144B4C9B0
void sub_0000000144B960F0(void*, void*);   // 0x0000000144B960F0
void* sub_0000000144C1D370(void*);   // 0x0000000144C1D370
void sub_0000000144C1D3C0(void*);   // 0x0000000144C1D3C0
void sub_0000000144D83000(int, void*, void*, void*);   // 0x0000000144D83000

// 0x00000001448C4C60
void SendInvitation(CChannelHandler* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char nArg5, void* pArg6)
{
    if (!sub_00000001448C1A30(pArg1))
    {
        LogWrite((char const*)"\"bgs_client\"", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CChannelHandler.cpp", 948, (char const*)"CChannelHandler::SendInvitation: channel service not ready");
        sub_0000000144916850(pArg6, g_0000000148FF31CC);
        return;
    }
    Object_1448C4C60 tLocal1;
    sub_0000000144C1D370(&tLocal1);
    void* pLocal2 = sub_000000014493D220(&tLocal1);
    sub_0000000144B4C9B0(pLocal2, pArg2);
    void* pLocal3 = sub_000000014493E070(sub_000000014493E7C0(&tLocal1));
    sub_0000000144B960F0(pLocal3, pArg3);
    void* pLocal4 = sub_000000014493EA90(sub_000000014493E7C0(&tLocal1));
    sub_0000000144B4C9B0(pLocal4, pArg4);
    void* pLocal5 = sub_000000014493E970(sub_000000014493E7C0(&tLocal1));
    sub_0000000144944D20(pLocal5, nArg5);
    Object_1448C4C60_1 tLocal6;
    sub_00000001448D4B50(&tLocal6, sub_00000001448FD110_Arg(pArg1, &tLocal1, sub_00000001448F7720(pArg6)));
    sub_0000000144D83000(sub_0000000144A13080(pArg1), &tLocal1, &tLocal6, nullptr);
    sub_00000001447FF060(&tLocal6);
    sub_0000000144C1D3C0(&tLocal1);
}
