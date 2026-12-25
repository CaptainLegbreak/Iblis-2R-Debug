// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct CChannelHandler;
struct Object_1448C3C80;
struct Object_1448C3C80_1;
struct Object_1448C3C80_2;
struct sub_00000001448FF030_Arg;
struct sub_00000001448FF030_Arg
{
    sub_00000001448FF030_Arg(void*, void*, void*);   // 0x00000001448FF030
    sub_00000001448FF030_Arg(const sub_00000001448FF030_Arg&);
    char _unk0x00[0x50];
};
struct Object_1448C3C80_2
{
    char _unk0x00[0x28];
};
struct Object_1448C3C80_1
{
    char _unk0x00[0x20];
};
struct Object_1448C3C80
{
    char _unk0x00[0x20];
};

extern char g_0000000148FF31CC[];   // 0x0000000148FF31CC
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_00000001448C1A30(void*);   // 0x00000001448C1A30
void* sub_00000001448D68B0(void*, sub_00000001448FF030_Arg);   // 0x00000001448D68B0
void* sub_00000001448F7730(void*);   // 0x00000001448F7730
void sub_000000014490BC80(void*);   // 0x000000014490BC80
void sub_0000000144916900(void*, void*, void*);   // 0x0000000144916900
void* sub_000000014493D610(void*);   // 0x000000014493D610
int sub_0000000144A13080(void*);   // 0x0000000144A13080
void sub_0000000144B4C9B0(void*, void*);   // 0x0000000144B4C9B0
void* sub_0000000144C455D0(void*);   // 0x0000000144C455D0
void sub_0000000144C45620(void*);   // 0x0000000144C45620
void* sub_0000000144C46030(void*);   // 0x0000000144C46030
void sub_0000000144C46080(void*);   // 0x0000000144C46080
void sub_0000000144D76C20(int, void*, void*, void*);   // 0x0000000144D76C20

// 0x00000001448C3C80
void SubscribeMembership(CChannelHandler* pArg1, void* pArg2, void* pArg3)
{
    if (!sub_00000001448C1A30(pArg1))
    {
        LogWrite((char const*)"\"bgs_client\"", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CChannelHandler.cpp", 302, (char const*)"CChannelHandler::SubscribeMembership: channel service not ready");
        Object_1448C3C80 tLocal1;
        sub_0000000144916900(pArg3, g_0000000148FF31CC, sub_0000000144C46030(&tLocal1));
        sub_0000000144C46080(&tLocal1);
        return;
    }
    Object_1448C3C80_1 tLocal2;
    sub_0000000144C455D0(&tLocal2);
    void* pLocal3 = sub_000000014493D610(&tLocal2);
    sub_0000000144B4C9B0(pLocal3, pArg2);
    Object_1448C3C80_2 tLocal4;
    sub_00000001448D68B0(&tLocal4, sub_00000001448FF030_Arg(pArg1, &tLocal2, sub_00000001448F7730(pArg3)));
    sub_0000000144D76C20(sub_0000000144A13080(pArg1), &tLocal2, &tLocal4, nullptr);
    sub_000000014490BC80(&tLocal4);
    sub_0000000144C45620(&tLocal2);
}
