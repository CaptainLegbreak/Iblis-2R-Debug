// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void sub_0000000143319C50(void*, void*, void*, void*);   // 0x0000000143319C50

namespace pm_dx11 { namespace Device { void* CreateBuffer(void* pArg1, void* pArg2, void* address, void* desc, void* initialState, void* outBuffer); } }

// 0x00000001432EE8E0
void* pm_dx11::Device::CreateBuffer(void* pArg1, void* pArg2, void* address, void* desc, void* initialState, void* outBuffer)
{
    if (false)
    {
        sub_0000000143319C50(address, desc, &initialState, &outBuffer);
    }
    sub_000000014101D360((Object_14101D360*)pArg2, 1);
    return pArg2;
}
