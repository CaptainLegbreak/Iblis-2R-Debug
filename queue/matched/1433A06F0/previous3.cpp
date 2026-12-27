// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433A06F0;
struct Object_1433A06F0_1;
struct Object_1433A38C0;
struct Object_1433A06F0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    int n20;                                // 0x20
    int n24;                                // 0x24
    long long n28;                          // 0x28
};
struct Object_1433A06F0
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    long long n10;                          // 0x10
    char _unk0x18[0x18];
    unsigned char n30;                      // 0x30
};

namespace pmD3DX12Residency { namespace Internal {
void InsertTailList(void*, void*);   // 0x00000001433A0370
// iblis: differs this caller does not show the class behind the pointer
} }
namespace pmD3DX12Residency { namespace Internal {
void RemoveEntryList(Object_1433A38C0*);   // 0x00000001433A38C0
} }

namespace pmD3DX12Residency { namespace Internal { namespace LRUCache { void MakeResident(Object_1433A06F0_1* pArg1, Object_1433A06F0* pObject); } } }

// 0x00000001433A06F0
void pmD3DX12Residency::Internal::LRUCache::MakeResident(Object_1433A06F0_1* pArg1, Object_1433A06F0* pObject)
{
    pObject->n00 = 0;
    pmD3DX12Residency::Internal::RemoveEntryList((Object_1433A38C0*)(&pObject->n30));
    pmD3DX12Residency::Internal::InsertTailList(&pArg1->n00, &pObject->n30);
    --pArg1->n24;
    ++pArg1->n20;
    pArg1->n28 += pObject->n10;
}
