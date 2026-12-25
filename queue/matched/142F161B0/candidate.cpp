// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F161B0;
struct Object_14313D410;
struct Object_142F161B0
{
    char _unk0x00[0x1386E0];
    unsigned char n1386E0;                  // 0x1386E0
};

void sub_000000014313D410(Object_14313D410*);   // 0x000000014313D410

// 0x0000000142F161B0
void sub_0000000142F161B0(Object_142F161B0* pArg1)
{
    sub_000000014313D410((Object_14313D410*)(&pArg1->n1386E0));
}
