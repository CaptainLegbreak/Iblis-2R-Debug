// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408DEBE0;
struct Object_1408DEBE0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};

void sub_000000014038C0B0(void*);   // 0x000000014038C0B0
bool sub_00000001408DCDD0(void*, void*);   // 0x00000001408DCDD0

// 0x00000001408DEBE0
bool sub_00000001408DEBE0(Object_1408DEBE0* pArg1, void* pArg2)
{
    sub_000000014038C0B0(&pArg1->n00);
    return sub_00000001408DCDD0(pArg2, &pArg1->n28);
}
