// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1448C4920;
struct Object_1448C4920_1;
struct Object_1448C4920_2;
struct Object_1448C4920
{
    long long _unk0x00[6];
};
struct Object_1448C4920_1
{
    void* _unk0x00[12];
};
struct Object_1448C4920_2
{
    long long _unk0x00[5];
};

extern char g_0000000148FF31CC[];   // 0x0000000148FF31CC
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_00000001447FF060(void*);   // 0x00000001447FF060
bool sub_00000001448C1A30(void*);   // 0x00000001448C1A30
void sub_00000001448D6AF0(void*, void*);   // 0x00000001448D6AF0
void* sub_00000001448F7720(void*);   // 0x00000001448F7720
void* sub_00000001448FF390(void*, void*, void*, void*);   // 0x00000001448FF390
void sub_0000000144916850(void*, void*);   // 0x0000000144916850
void* sub_000000014493D2B0(void*);   // 0x000000014493D2B0
void* sub_000000014493E100(void*);   // 0x000000014493E100
void* sub_000000014493E850(void*);   // 0x000000014493E850
void* sub_0000000144943B00(void*, void*);   // 0x0000000144943B00
int sub_0000000144A13080(void*);   // 0x0000000144A13080
void sub_0000000144B4C9B0(void*, void*);   // 0x0000000144B4C9B0
void sub_0000000144B960F0(void*, void*);   // 0x0000000144B960F0
void sub_0000000144C16170(void*);   // 0x0000000144C16170
void sub_0000000144C161C0(void*);   // 0x0000000144C161C0
void sub_0000000144D82000(int, void*, void*, void*);   // 0x0000000144D82000

namespace CChannelHandler {
// 0x00000001448C4920
void SendMessage(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    if (!sub_00000001448C1A30(pArg1))
    {
        LogWrite("\"bgs_client\"", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CChannelHandler.cpp", 824, "CChannelHandler::SendMessage: channel service not ready");
        sub_0000000144916850(pArg5, g_0000000148FF31CC);
        return;
    }
    Object_1448C4920 tLocal1;
    sub_0000000144C16170(&tLocal1);
    void* pLocal2 = sub_000000014493D2B0(&tLocal1);
    sub_0000000144B4C9B0(pLocal2, pArg2);
    void* pLocal3 = sub_000000014493E100(&tLocal1);
    sub_0000000144B960F0(pLocal3, pArg3);
    void* pLocal4 = sub_000000014493E850(&tLocal1);
    sub_0000000144943B00(pLocal4, pArg4);
    Object_1448C4920_1 tLocal6;
    void* pLocal5 = &tLocal6;
    Object_1448C4920_2 tLocal7;
    sub_00000001448D6AF0(&tLocal7, sub_00000001448FF390(pLocal5, pArg1, &tLocal1, sub_00000001448F7720(pArg5)));
    sub_0000000144D82000(sub_0000000144A13080(pArg1), &tLocal1, &tLocal7, 0);
    sub_00000001447FF060(&tLocal7);
    sub_0000000144C161C0(&tLocal1);
}
}
