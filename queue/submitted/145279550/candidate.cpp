// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145279550;
struct Object_145279550
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140352370(void*);   // 0x0000000140352370
void* sub_00000001404C7130(void*);   // 0x00000001404C7130
void sub_0000000145278810(void*, void*, unsigned char);   // 0x0000000145278810
void* sub_0000000145279BD0(void*);   // 0x0000000145279BD0

// 0x0000000145279550
void sub_0000000145279550(Object_145279550* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000145279BD0(&pArg1->n08);
    unsigned char nLocal2 = *(unsigned char*)sub_0000000140352370(pArg3);
    void* pLocal3 = *(void**)sub_00000001404C7130(pArg2);
    sub_0000000145278810(pLocal1, pLocal3, nLocal2);
}
