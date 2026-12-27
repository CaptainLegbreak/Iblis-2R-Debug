// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14379EF80;
struct Object_14379EF80_1;
struct Object_14379EF80_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x6F];
    int n88;                                // 0x88
    int n8C;                                // 0x8C
};
struct Object_14379EF80
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned int n20;                       // 0x20
};

namespace _bcObjectPoolBase {
void* _FreeInBlock(void*, void*);   // 0x000000014379F3F0
// iblis: differs the types here are placeholders, and the code is the same
}
void sub_00000001437A0130(void*);   // 0x00000001437A0130
void* sub_00000001437A0180(void*);   // 0x00000001437A0180
void _bcObjectPoolBlockListPushFront(void*, void*);   // 0x00000001437A0220
// iblis: differs the types here are placeholders, and the code is the same

namespace _bcObjectPoolBase { void _RawFree(Object_14379EF80_1* pArg1, void* address); }

// 0x000000014379EF80
void _bcObjectPoolBase::_RawFree(Object_14379EF80_1* pArg1, void* address)
{
    Object_14379EF80* block = (Object_14379EF80*)_bcObjectPoolBase::_FreeInBlock(pArg1, address);
    ++pArg1->n8C;
    --pArg1->n88;
    if (!block)
        return;
    else
    {
        if (block->n20 == 1)
        {
            sub_00000001437A0130(&block->n00);
            _bcObjectPoolBlockListPushFront(&pArg1->n18, &block->n00);
            return;
        }
        Object_14379EF80* front = (Object_14379EF80*)sub_00000001437A0180(&pArg1->n18);
        if (front && block != front && block->n20 < front->n20)
        {
            sub_00000001437A0130(&block->n00);
            _bcObjectPoolBlockListPushFront(&pArg1->n18, &block->n00);
        }
    }
}
