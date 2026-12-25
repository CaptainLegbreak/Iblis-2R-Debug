// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_00000001448FC6D0_Arg;
struct Object_1448C4350;
struct Object_1448C4350_1;
struct sub_00000001448FC6D0_Arg
{
    sub_00000001448FC6D0_Arg(void*, void*, void*);   // 0x00000001448FC6D0
    sub_00000001448FC6D0_Arg(const sub_00000001448FC6D0_Arg&);
    char _unk0x00[0x58];
};
struct Object_1448C4350_1
{
    char _unk0x00[0x28];
};
struct Object_1448C4350
{
    char _unk0x00[0x28];
};

extern char g_0000000148FF31CC[];   // 0x0000000148FF31CC
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_00000001447FF060(void*);   // 0x00000001447FF060
bool sub_00000001448C1A30(void*);   // 0x00000001448C1A30
void* sub_00000001448D4180(void*, sub_00000001448FC6D0_Arg);   // 0x00000001448D4180
void* sub_00000001448F7720(void*);   // 0x00000001448F7720
void sub_0000000144916850(void*, void*);   // 0x0000000144916850
void* sub_000000014493CE30(void*);   // 0x000000014493CE30
void* sub_000000014493DD10(void*);   // 0x000000014493DD10
int sub_0000000144A13080(void*);   // 0x0000000144A13080
void sub_0000000144B4C9B0(void*, void*);   // 0x0000000144B4C9B0
void sub_0000000144B960F0(void*, void*);   // 0x0000000144B960F0
void* sub_0000000144C0D3B0(void*);   // 0x0000000144C0D3B0
void sub_0000000144C0D400(void*);   // 0x0000000144C0D400
void sub_0000000144D80B50(int, void*, void*, void*);   // 0x0000000144D80B50

// 0x00000001448C4350
void sub_00000001448C4350(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (!sub_00000001448C1A30(pArg1))
    {
        LogWrite((char const*)"\"bgs_client\"", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CChannelHandler.cpp", 590, (char const*)"CChannelHandler::DissolveChannel: channel service not ready");
        sub_0000000144916850(pArg4, g_0000000148FF31CC);
        return;
    }
    Object_1448C4350 tLocal1;
    sub_0000000144C0D3B0(&tLocal1);
    void* pLocal2 = sub_000000014493CE30(&tLocal1);
    sub_0000000144B4C9B0(pLocal2, pArg2);
    void* pLocal3 = sub_000000014493DD10(&tLocal1);
    sub_0000000144B960F0(pLocal3, pArg3);
    Object_1448C4350_1 tLocal4;
    sub_00000001448D4180(&tLocal4, sub_00000001448FC6D0_Arg(pArg1, &tLocal1, sub_00000001448F7720(pArg4)));
    sub_0000000144D80B50(sub_0000000144A13080(pArg1), &tLocal1, &tLocal4, nullptr);
    sub_00000001447FF060(&tLocal4);
    sub_0000000144C0D400(&tLocal1);
}
