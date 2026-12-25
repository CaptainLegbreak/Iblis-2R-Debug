// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145284790;
struct Object_145284790
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
};

void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_000000014527BFE0(void*);   // 0x000000014527BFE0
void* sub_000000014527D1C0(void*);   // 0x000000014527D1C0

// 0x0000000145284790
void* sub_0000000145284790(Object_145284790* pArg1, void* pArg2)
{
    Erase(&pArg1->n08, sub_000000014527BFE0(pArg2));
    return Erase(&pArg1->n30, sub_000000014527D1C0(pArg2));
}
