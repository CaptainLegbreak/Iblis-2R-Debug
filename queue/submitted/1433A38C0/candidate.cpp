// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433A38C0;
struct Object_1433A38C0_1;
struct Object_1433A38C0_1
{
    char _unk0x00[0x8];
    Object_1433A38C0_1** p08;               // 0x08
};
struct Object_1433A38C0
{
    Object_1433A38C0_1* p00;                // 0x00
    Object_1433A38C0_1** p08;               // 0x08
};

namespace pmD3DX12Residency { namespace Internal { void RemoveEntryList(Object_1433A38C0* pEntry); } }

// 0x00000001433A38C0
void pmD3DX12Residency::Internal::RemoveEntryList(Object_1433A38C0* pEntry)
{
    *pEntry->p08 = pEntry->p00;
    pEntry->p00->p08 = pEntry->p08;
}
