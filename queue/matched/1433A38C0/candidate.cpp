// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct _LIST_ENTRY;
struct _LIST_ENTRY
{
    _LIST_ENTRY* Flink;                     // 0x00
    _LIST_ENTRY** Blink;                    // 0x08
};

namespace pmD3DX12Residency { namespace Internal { void RemoveEntryList(_LIST_ENTRY* pEntry); } }

// 0x00000001433A38C0
void pmD3DX12Residency::Internal::RemoveEntryList(_LIST_ENTRY* pEntry)
{
    *pEntry->Blink = pEntry->Flink;
    pEntry->Flink->Blink = pEntry->Blink;
}
