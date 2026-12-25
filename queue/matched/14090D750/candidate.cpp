// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090D750;
struct Object_14090D750
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

void* sub_0000000140B4DC30(void*, int, int);   // 0x0000000140B4DC30

// 0x000000014090D750
void* sub_000000014090D750(Object_14090D750* pArg1, int nArg2, int nArg3)
{
    Object_14090D750* pLocal1 = pArg1;
    return sub_0000000140B4DC30(pLocal1->p18, nArg2, nArg3);
}
