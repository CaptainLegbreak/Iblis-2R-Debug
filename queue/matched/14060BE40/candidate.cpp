// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14060BE40;
struct Object_14060BE40
{
    char _unk0x00[0x38];
    float f38;                              // 0x38
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_000000014060B7E0(void*, void*, void*);   // 0x000000014060B7E0

// 0x000000014060BE40
void* sub_000000014060BE40(Object_14060BE40* pArg1)
{
    Object_14060BE40* pLocal1 = pArg1;
    int nLocal2;
    sub_000000014060B7E0(pLocal1, gszEmptyAssertText, sub_0000000140335370(&nLocal2));
    pArg1->f38 = -1.0f;
    return pArg1;
}
