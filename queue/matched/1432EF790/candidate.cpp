// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_14101D360;

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* sub_00000001432F7CB0(void*, void*, void*, void*);   // 0x00000001432F7CB0
// iblis: differs this caller does not show the class behind the pointer
namespace pm_dx11 { namespace Device {
void* CreateTimestampQueryPool(void*, void*, void*, void*);   // 0x00000001432F7F20
// iblis: differs this caller does not show the class behind the pointer
} }

namespace pm_dx11 { namespace Device { void* CreateQueryPool(void* pArg1, Object_14101D360* pArg2, unsigned char* desc, void* outQueryPool); } }

// 0x00000001432EF790
void* pm_dx11::Device::CreateQueryPool(void* pArg1, Object_14101D360* pArg2, unsigned char* desc, void* outQueryPool)
{
    if (Byte(*desc) == Byte(0))
    {
        sub_00000001432F7CB0(pArg1, pArg2, desc, outQueryPool);
        return pArg2;
    }
    else if (Byte(*desc) == Byte(1))
    {
        pm_dx11::Device::CreateTimestampQueryPool(pArg1, pArg2, desc, outQueryPool);
        return pArg2;
    }
    sub_000000014101D360(pArg2, 1);
    return pArg2;
}
