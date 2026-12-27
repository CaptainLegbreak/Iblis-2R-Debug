// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432F4980;
struct Object_1432F4980_1;
struct Object_1432F4980_2;
struct Object_1432F4980_2
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_1432F4980_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    Object_1432F4980_2* p20;                // 0x20
};
struct Object_1432F4980
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void sub_00000001432CF8C0(void*, void*);   // 0x00000001432CF8C0
// iblis: differs this caller does not show the class behind the pointer
namespace pm_dx11 { namespace Device {
void DestroySwapChainResources(void*, void*);   // 0x00000001432F82C0
} }
void sub_0000000143301150(void*, void*);   // 0x0000000143301150

// 0x00000001432F4980
void sub_00000001432F4980(Object_1432F4980_1* pArg1, Object_1432F4980* pArg2)
{
    Object_1432F4980* pLocal1 = pArg2;
    if (pLocal1)
    {
        pm_dx11::Device::DestroySwapChainResources(pArg1, pLocal1);
        sub_00000001432CF8C0(pArg1->p20->p28, &pLocal1->n10);
        sub_0000000143301150(pArg1->p10, pLocal1);
    }
}
