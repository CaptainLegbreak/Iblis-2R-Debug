// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_00000001448FE1D0_Arg;
struct Object_1448C6090;
struct sub_00000001448FE1D0_Arg
{
    sub_00000001448FE1D0_Arg(void*, void*, void*);   // 0x00000001448FE1D0
    sub_00000001448FE1D0_Arg(const sub_00000001448FE1D0_Arg&);
    char _unk0x00[0x58];
};
struct Object_1448C6090
{
    char _unk0x00[0x28];
};

extern char g_0000000148FF31CC[];   // 0x0000000148FF31CC
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_00000001447FF060(void*);   // 0x00000001447FF060
bool sub_00000001448C1A30(void*);   // 0x00000001448C1A30
void* sub_00000001448D5ED0(void*, sub_00000001448FE1D0_Arg);   // 0x00000001448D5ED0
void* sub_00000001448F7720(void*);   // 0x00000001448F7720
void sub_0000000144916850(void*, void*);   // 0x0000000144916850
int sub_0000000144A13080(void*);   // 0x0000000144A13080
void sub_0000000144D81470(int, void*, void*, void*);   // 0x0000000144D81470

// 0x00000001448C6090
void sub_00000001448C6090(void* pArg1, void* pArg2, void* pArg3)
{
    if (!sub_00000001448C1A30(pArg1))
    {
        LogWrite((char const*)"\"bgs_client\"", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CChannelHandler.cpp", 0x696, (char const*)"CChannelHandler::_DoFindChannel: channel service not ready");
        sub_0000000144916850(pArg3, g_0000000148FF31CC);
        return;
    }
    Object_1448C6090 tLocal1;
    sub_00000001448D5ED0(&tLocal1, sub_00000001448FE1D0_Arg(pArg1, pArg2, sub_00000001448F7720(pArg3)));
    sub_0000000144D81470(sub_0000000144A13080(pArg1), pArg2, &tLocal1, nullptr);
    sub_00000001447FF060(&tLocal1);
}
