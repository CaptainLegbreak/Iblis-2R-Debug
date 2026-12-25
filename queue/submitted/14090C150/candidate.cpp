// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090C150;
struct Object_14090C150
{
    char _unk0x00[0x70];
    void* p70;                              // 0x70
};

int sub_00000001409A6310(void*);   // 0x00000001409A6310

// 0x000000014090C150
int sub_000000014090C150(Object_14090C150* pArg1)
{
    Object_14090C150* pLocal1 = pArg1;
    if (pLocal1)
        return sub_00000001409A6310(pLocal1->p70);
    return 0;
}
