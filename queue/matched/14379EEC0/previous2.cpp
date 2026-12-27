// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14379EEC0;
struct Object_14379EEC0_1;
struct Object_14379EEC0_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x6F];
    int n88;                                // 0x88
    int n8C;                                // 0x8C
};
struct Object_14379EEC0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    int n20;                                // 0x20
};

void* sub_000000014379F630(void*);   // 0x000000014379F630
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001437A0130(void*);   // 0x00000001437A0130
void* sub_00000001437A0180(void*);   // 0x00000001437A0180
void sub_00000001437A0220(void*, void*);   // 0x00000001437A0220
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001437A1A50(void*);   // 0x00000001437A1A50
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014379EEC0
void* sub_000000014379EEC0(Object_14379EEC0_1* pArg1)
{
    Object_14379EEC0* block = (Object_14379EEC0*)sub_00000001437A0180(&pArg1->n18);
    if (block)
    {
        if (block->n20 == 1)
            sub_00000001437A0130(&block->n00);
    }
    else
    {
        block = (Object_14379EEC0*)sub_000000014379F630(pArg1);
        if (block->n20 != 1)
            sub_00000001437A0220(&pArg1->n18, &block->n00);
    }
    ++pArg1->n88;
    --pArg1->n8C;
    return sub_00000001437A1A50(block);
}
