// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433A00D0;
struct Object_1433A00D0
{
    Object_1433A00D0* p00;                  // 0x00
    Object_1433A00D0* p08;                  // 0x08
};

namespace pmD3DX12Residency { namespace Internal { void InitializeListHead(Object_1433A00D0* pHead); } }

// 0x00000001433A00D0
void pmD3DX12Residency::Internal::InitializeListHead(Object_1433A00D0* pHead)
{
    pHead->p08 = pHead;
    pHead->p00 = pHead;
}
