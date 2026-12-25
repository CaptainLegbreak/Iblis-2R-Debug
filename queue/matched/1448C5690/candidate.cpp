// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1448FC360;
struct Object_1448C5690;
struct Object_1448C5690_1;
struct Object_1448FC360
{
    Object_1448FC360(void*, void*, void*);   // 0x00000001448FC360
    Object_1448FC360(const Object_1448FC360&);
    void* _unk0x00[15];
};
struct Object_1448C5690
{
    long long _unk0x00[8];
};
struct Object_1448C5690_1
{
    long long _unk0x00[5];
};

extern char g_0000000148FF31CC[];   // 0x0000000148FF31CC
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_00000001447FF060(void*);   // 0x00000001447FF060
bool sub_00000001448C1A30(void*);   // 0x00000001448C1A30
void sub_00000001448D3D40(void*, Object_1448FC360);   // 0x00000001448D3D40
// iblis: differs an object is passed by value
void* sub_00000001448F7720(void*);   // 0x00000001448F7720
void* sub_000000014490C990(void*, void*);   // 0x000000014490C990
void sub_0000000144916850(void*, void*);   // 0x0000000144916850
void* sub_000000014493D3D0(void*);   // 0x000000014493D3D0
void* sub_000000014493DB40(void*);   // 0x000000014493DB40
void* sub_000000014493E220(void*);   // 0x000000014493E220
int sub_0000000144A13080(void*);   // 0x0000000144A13080
void sub_0000000144B4C9B0(void*, void*);   // 0x0000000144B4C9B0
void sub_0000000144B960F0(void*, void*);   // 0x0000000144B960F0
void sub_0000000144C144F0(void*);   // 0x0000000144C144F0
void sub_0000000144C14550(void*);   // 0x0000000144C14550
void sub_0000000144D81C00(int, void*, void*, void*);   // 0x0000000144D81C00

namespace CChannelHandler {
// 0x00000001448C5690
void SetChannelAttributes(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    if (!sub_00000001448C1A30(pArg1))
    {
        LogWrite("\"bgs_client\"", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CChannelHandler.cpp", 0x539, "CChannelHandler::SetChannelAttributes: channel service not ready");
        sub_0000000144916850(pArg5, g_0000000148FF31CC);
        return;
    }
    Object_1448C5690 tLocal1;
    sub_0000000144C144F0(&tLocal1);
    void* pLocal2 = sub_000000014493D3D0(&tLocal1);
    sub_0000000144B4C9B0(pLocal2, pArg2);
    void* pLocal3 = sub_000000014493E220(&tLocal1);
    sub_0000000144B960F0(pLocal3, pArg3);
    sub_000000014490C990(sub_000000014493DB40(&tLocal1), pArg4);
    Object_1448C5690_1 tLocal4;
    sub_00000001448D3D40(&tLocal4, Object_1448FC360(pArg1, &tLocal1, sub_00000001448F7720(pArg5)));
    sub_0000000144D81C00(sub_0000000144A13080(pArg1), &tLocal1, &tLocal4, 0);
    sub_00000001447FF060(&tLocal4);
    sub_0000000144C14550(&tLocal1);
}
}
