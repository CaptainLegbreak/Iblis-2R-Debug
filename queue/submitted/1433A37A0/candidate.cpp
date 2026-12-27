// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433A37A0;
struct Object_1433A37A0_1;
struct Object_1433A37A0_1
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    int n24;                                // 0x24
    long long n28;                          // 0x28
};
struct Object_1433A37A0
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    long long n10;                          // 0x10
    char _unk0x18[0x18];
    unsigned char n30;                      // 0x30
};

namespace pmD3DX12Residency { namespace Internal {
void RemoveEntryList(void*);   // 0x00000001433A38C0
// iblis: differs this caller does not show the class behind the pointer
} }

namespace pmD3DX12Residency { namespace Internal { namespace LRUCache { void Remove(Object_1433A37A0_1* pArg1, Object_1433A37A0* pObject); } } }

// 0x00000001433A37A0
void pmD3DX12Residency::Internal::LRUCache::Remove(Object_1433A37A0_1* pArg1, Object_1433A37A0* pObject)
{
    pmD3DX12Residency::Internal::RemoveEntryList(&pObject->n30);
    if (pObject->n00 == 0)
    {
        --pArg1->n20;
        pArg1->n28 -= pObject->n10;
        return;
    }
    --pArg1->n24;
}
