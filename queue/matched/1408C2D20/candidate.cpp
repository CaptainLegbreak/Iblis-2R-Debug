// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408C2D20;
struct Object_1408C2D20
{
    char _unk0x00[0x108];
    unsigned char n108;                     // 0x108
};

void* Erase(void*, void*);   // 0x00000001403BFE60

// 0x00000001408C2D20
void* sub_00000001408C2D20(Object_1408C2D20* pArg1, void* pArg2)
{
    return Erase(&pArg1->n108, pArg2);
}
