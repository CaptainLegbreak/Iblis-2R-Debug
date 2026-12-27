// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void sub_00000001433C5F00(void*);   // 0x00000001433C5F00

namespace pm_dx12 { namespace BundleCmdList { void* CreatePlacedResource(void* pArg1, void* pArg2, void* desc); } }

// 0x00000001433C5C00
void* pm_dx12::BundleCmdList::CreatePlacedResource(void* pArg1, void* pArg2, void* desc)
{
    if (false)
    {
        sub_00000001433C5F00(desc);
    }
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    return pArg2;
}
