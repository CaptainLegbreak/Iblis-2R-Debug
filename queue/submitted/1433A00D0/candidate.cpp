// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct _LIST_ENTRY;
struct _LIST_ENTRY
{
    _LIST_ENTRY* Flink;                     // 0x00
    _LIST_ENTRY* Blink;                     // 0x08
};

namespace pmD3DX12Residency { namespace Internal { void InitializeListHead(_LIST_ENTRY* pHead); } }

// 0x00000001433A00D0
void pmD3DX12Residency::Internal::InitializeListHead(_LIST_ENTRY* pHead)
{
    pHead->Blink = pHead;
    pHead->Flink = pHead;
}
