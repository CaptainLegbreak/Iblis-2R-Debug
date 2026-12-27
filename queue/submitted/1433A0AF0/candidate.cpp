// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433A0AF0;
struct Object_1433A0AF0_1;
struct Object_1433A0AF0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1433A0AF0
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};

namespace pmD3DX12Residency { namespace Internal {
void InsertTailList(void*, void*);   // 0x00000001433A0370
// iblis: differs this caller does not show the class behind the pointer
} }
namespace pmD3DX12Residency { namespace Internal {
void RemoveEntryList(void*);   // 0x00000001433A38C0
// iblis: differs this caller does not show the class behind the pointer
} }

namespace pmD3DX12Residency { namespace Internal { namespace LRUCache { void ObjectReferenced(Object_1433A0AF0_1* pArg1, Object_1433A0AF0* pObject); } } }

// 0x00000001433A0AF0
void pmD3DX12Residency::Internal::LRUCache::ObjectReferenced(Object_1433A0AF0_1* pArg1, Object_1433A0AF0* pObject)
{
    pmD3DX12Residency::Internal::RemoveEntryList(&pObject->n30);
    pmD3DX12Residency::Internal::InsertTailList(&pArg1->n00, &pObject->n30);
}
