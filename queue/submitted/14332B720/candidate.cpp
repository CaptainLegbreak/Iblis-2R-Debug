// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14332B720;
namespace pm_dx11 { struct ClearDepthStencilViewCommand; }
namespace pm_dx11 {
struct ClearDepthStencilViewCommand
{
    char _unk0x00[0x10];
    void* dsv;                              // 0x10
    int clearFlags;                         // 0x18
    float depthValue;                       // 0x1C
    unsigned char stencilValue;             // 0x20
};
}
struct Object_14332B720
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};

void* sub_0000000143307370(void*, int);   // 0x0000000143307370

// 0x000000014332B720
void sub_000000014332B720(void* pArg1, Object_14332B720* renderTargetView_, unsigned char clearPlanes, float depthValue, unsigned char stencilValue)
{
    Object_14332B720* renderTargetView = renderTargetView_;
    pm_dx11::ClearDepthStencilViewCommand* cmd = (pm_dx11::ClearDepthStencilViewCommand*)sub_0000000143307370(pArg1, 8);
    cmd->dsv = renderTargetView->p28;
    cmd->clearFlags = clearPlanes;
    cmd->depthValue = depthValue;
    cmd->stencilValue = stencilValue;
}
