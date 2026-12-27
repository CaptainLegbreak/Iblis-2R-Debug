// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14337D0A0;
struct Object_14337D0A0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};

namespace pmD3DX12Residency { namespace Internal {
void InitializeListHead(void*);   // 0x00000001433A00D0
// iblis: differs this caller does not show the class behind the pointer
} }

// 0x000000014337D0A0
void* sub_000000014337D0A0(Object_14337D0A0* pArg1, void* StartingValue)
{
    pArg1->p00 = nullptr;
    pArg1->p08 = StartingValue;
    pmD3DX12Residency::Internal::InitializeListHead(&pArg1->n10);
    return pArg1;
}
