// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct _LIST_ENTRY;
struct Object_14337D1D0;
struct Object_14337D1D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    int n20;                                // 0x20
    int n24;                                // 0x24
    void* p28;                              // 0x28
};

namespace pmD3DX12Residency { namespace Internal {
void InitializeListHead(_LIST_ENTRY*);   // 0x00000001433A00D0
} }

// 0x000000014337D1D0
void* sub_000000014337D1D0(Object_14337D1D0* pArg1)
{
    pArg1->n20 = 0;
    pArg1->n24 = 0;
    pArg1->p28 = 0;
    pmD3DX12Residency::Internal::InitializeListHead((_LIST_ENTRY*)(&pArg1->n00));
    pmD3DX12Residency::Internal::InitializeListHead((_LIST_ENTRY*)(&pArg1->n10));
    return pArg1;
}
