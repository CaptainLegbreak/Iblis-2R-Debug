// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14122F980;
struct Object_14122F980
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_00000001413D15E0(void*);   // 0x00000001413D15E0
void* sub_00000001413F59F0(void*, void*);   // 0x00000001413F59F0

// 0x000000014122F980
void* sub_000000014122F980(Object_14122F980* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    int nLocal2 = -1;
    sub_00000001413F59F0(pLocal1, &nLocal2);
    sub_0000000141079F10(pArg1, nArg2);
    return sub_00000001413D15E0(&pArg1->n48);
}
