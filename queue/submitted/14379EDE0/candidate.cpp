// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14379FE20;
struct Object_14379FE20_2;
struct Object_14379EDE0;
struct Object_14379EDE0_1;
struct Object_14379EDE0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                      // 0x28
};
struct Object_14379EDE0_1
{
    void* m_allocator;                      // 0x00
    int m_objectSize;                       // 0x08
    int m_objectsPerBlock;                  // 0x0C
    int m_objectAlignment;                  // 0x10
};

namespace _bcObjectPoolBase {
void _Move(Object_14379FE20_2*, Object_14379FE20*);   // 0x000000014379FE20
}
void* sub_00000001437A1520(void*);   // 0x00000001437A1520
namespace _bcObjectPoolListLink { 
void* _bcObjectPoolListLink(void*);   // 0x00000001437A17E0
}

// 0x000000014379EDE0
void* sub_000000014379EDE0(Object_14379EDE0* pArg1, Object_14379EDE0_1* other)
{
    pArg1->p00 = other->m_allocator;
    pArg1->n08 = other->m_objectSize;
    pArg1->n0C = other->m_objectsPerBlock;
    pArg1->n10 = other->m_objectAlignment;
    _bcObjectPoolListLink::_bcObjectPoolListLink(&pArg1->n18);
    _bcObjectPoolListLink::_bcObjectPoolListLink(&pArg1->n28);
    _bcObjectPoolBase::_Move((Object_14379FE20_2*)pArg1, (Object_14379FE20*)sub_00000001437A1520(other));
    return pArg1;
}
