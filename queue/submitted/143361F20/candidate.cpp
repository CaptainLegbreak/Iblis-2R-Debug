// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

namespace pm_dx12 { struct RenderTargetView; }
namespace pm_dx12 {
struct RenderTargetView
{
    char _unk0x00[0x20];
    void* resource;                         // 0x20
};
}

void sub_0000000143362DD0(void*, void*, void*);   // 0x0000000143362DD0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143361F20
void sub_0000000143361F20(void* pArg1, void* renderTargetView_, void* name)
{
    pm_dx12::RenderTargetView* renderTargetView = (pm_dx12::RenderTargetView*)renderTargetView_;
    sub_0000000143362DD0(pArg1, renderTargetView->resource, name);
}
