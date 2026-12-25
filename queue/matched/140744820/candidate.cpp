// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140744820;
struct Object_140744820
{
    char _unk0x00[0x7C0];
    unsigned char n7C0;                     // 0x7C0
};

void* Erase(void*, void*);   // 0x00000001403BFE60

// 0x0000000140744820
void* sub_0000000140744820(Object_140744820* pArg1, void* pArg2)
{
    return Erase(&pArg1->n7C0, pArg2);
}
