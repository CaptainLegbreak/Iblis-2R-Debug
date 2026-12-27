// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433A0600;
struct Object_14339E360;
struct Object_14339E360
{
    void* p00;                              // 0x00
};

namespace pmD3DX12Residency { namespace Internal {
bool IsListEmpty(Object_1433A0600*);   // 0x00000001433A0600
} }

namespace pmD3DX12Residency { namespace Internal { namespace LRUCache { void* GetResidentListHead(Object_14339E360* pArg1); } } }

// 0x000000014339E360
void* pmD3DX12Residency::Internal::LRUCache::GetResidentListHead(Object_14339E360* pArg1)
{
    if (pmD3DX12Residency::Internal::IsListEmpty((Object_1433A0600*)(&pArg1->p00)))
    {
        return 0;
    }
    return (char*)pArg1->p00 - 48;
}
