// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142AC0780;
struct Object_142AC0780
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40

// 0x0000000142AC0780
void* sub_0000000142AC0780(void* pArg1, void* pArg2, Object_142AC0780* pArg3)
{
    return sub_000000014033DA40(pArg2, (void*)"%u, ", pArg3->n08);
}
