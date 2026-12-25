// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140740F40;
struct UNIT;
struct Object_140740F40
{
    char _unk0x00[0xC08];
    int nC08;                               // 0xC08
    int nC0C;                               // 0xC0C
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50

// 0x0000000140740F40
void* sub_0000000140740F40(Object_140740F40* pArg1)
{
    int nLocal1 = pArg1->nC0C;
    int nLocal2 = pArg1->nC08;
    UNIT* pLocal3 = sub_000000014039CEC0(sub_0000000140367E00());
    return sub_00000001409D4A50(pLocal3, nLocal2, nLocal1);
}
