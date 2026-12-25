// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14073CC70;
struct Object_14073CC70_1;
struct Object_14073CC70_1
{
    char _unk0x00[0x8];
};
struct Object_14073CC70
{
    char _unk0x00[0x40];
    Object_14073CC70_1 t40;                 // 0x40
    char _unk0x48[0x8];
    Object_14073CC70_1 t50;                 // 0x50
};

void sub_000000014073CB50(void*);   // 0x000000014073CB50

// 0x000000014073CC70
void sub_000000014073CC70(Object_14073CC70* pArg1)
{
    sub_000000014073CB50(pArg1);
    pArg1->t50 = pArg1->t40;
}
