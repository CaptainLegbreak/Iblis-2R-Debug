// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F161E0;
struct Object_142F161E0
{
    char _unk0x00[0x1386E0];
    unsigned char n1386E0;                  // 0x1386E0
};

void sub_000000014313CE30(void*, void*);   // 0x000000014313CE30

// 0x0000000142F161E0
void sub_0000000142F161E0(Object_142F161E0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n1386E0;
    sub_000000014313CE30(pLocal1, pArg2);
}
