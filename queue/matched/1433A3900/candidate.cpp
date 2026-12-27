// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace pmD3DX12Residency { namespace Internal {
void RemoveEntryList(void*);   // 0x00000001433A38C0
// iblis: differs the types here are placeholders, and the code is the same
} }

// 0x00000001433A3900
void* sub_00000001433A3900(void** pHead)
{
    void* pEntry = *pHead;
    pmD3DX12Residency::Internal::RemoveEntryList(pEntry);
    return pEntry;
}
