// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140699A10;
struct Object_140699A10
{
    char _unk0x00[0xAE0];
    unsigned char nAE0;                     // 0xAE0
};

void* Erase(void*, void*);   // 0x00000001403BFE60

// 0x0000000140699A10
void* sub_0000000140699A10(Object_140699A10* pArg1, void* pArg2)
{
    return Erase(&pArg1->nAE0, pArg2);
}
