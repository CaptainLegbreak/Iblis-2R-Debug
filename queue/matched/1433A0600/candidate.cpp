// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433A0600;
struct Object_1433A0600
{
    Object_1433A0600* Flink;                // 0x00
};

namespace pmD3DX12Residency { namespace Internal { bool IsListEmpty(Object_1433A0600* pEntry); } }

// 0x00000001433A0600
bool pmD3DX12Residency::Internal::IsListEmpty(Object_1433A0600* pEntry)
{
    return pEntry->Flink == pEntry;
}
