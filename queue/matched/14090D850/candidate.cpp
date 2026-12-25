// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090D850;
struct Object_14090D850
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x37];
    int an58[1];                            // 0x58
};

// 0x000000014090D850
void sub_000000014090D850(Object_14090D850* pArg1, int nArg2)
{
    if (!pArg1)
        return;
    Object_14090D850* pLocal1 = pArg1;
    pLocal1->an58[(unsigned long long)(unsigned int)pLocal1->n20] = nArg2;
    pLocal1->n20 = (unsigned char)(pLocal1->n20 + 1 & 3);
}
