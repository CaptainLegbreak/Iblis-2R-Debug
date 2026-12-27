// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

namespace pm_dx11 { struct ClearRenderTargetViewCommand; }
struct Object_14332B670_1;
struct Object_14332B670_2;
struct Object_14332B670_3;
namespace pm_dx11 {
struct ClearRenderTargetViewCommand
{
    char _unk0x00[0x10];
    void* rtv;                              // 0x10
    unsigned char n18;                      // 0x18
};
}
struct Object_14332B670_1
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_14332B670_2
{
    unsigned char n00;                      // 0x00
};
struct Object_14332B670_3
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000143307550(void*, int);   // 0x0000000143307550
void* sub_000000014331B0A0(void*, void*, void*);   // 0x000000014331B0A0
int sub_000000014331B120(void*);   // 0x000000014331B120

// 0x000000014332B670
void* sub_000000014332B670(void* pArg1, void* renderTargetView_, Object_14332B670_3* clearValue)
{
    Object_14332B670_1* pLocal1 = (Object_14332B670_1*)renderTargetView_;
    pm_dx11::ClearRenderTargetViewCommand* cmd = (pm_dx11::ClearRenderTargetViewCommand*)sub_0000000143307550(pArg1, 7);
    cmd->rtv = pLocal1->p18;
    return sub_000000014331B0A0(&((Object_14332B670_2*)(&cmd->n18))->n00, &clearValue->n00, (void*)(unsigned long long)(unsigned int)sub_000000014331B120(&cmd->n18));
}
