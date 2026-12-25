// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F5BE50;
struct Object_142F5BE50
{
    char _unk0x00[0xC4];
    unsigned char nC4;                      // 0xC4
};

int sub_000000014154EAF0(void*);   // 0x000000014154EAF0

// 0x0000000142F5BE50
int sub_0000000142F5BE50(Object_142F5BE50* pArg1)
{
    return sub_000000014154EAF0(&pArg1->nC4);
}
