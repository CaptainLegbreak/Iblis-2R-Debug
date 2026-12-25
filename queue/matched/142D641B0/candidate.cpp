// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D641B0;
struct Object_142D641B0
{
    char _unk0x00[0x20];
};

void* sub_0000000142D681D0(void*, void*);   // 0x0000000142D681D0
void* sub_0000000142D69170(void*);   // 0x0000000142D69170
void* sub_0000000142D691B0(void*);   // 0x0000000142D691B0

// 0x0000000142D641B0
void* sub_0000000142D641B0(void** pArg1, Object_142D641B0* pArg2, Object_142D641B0* pArg3, void* pArg4)
{
    for (; pArg2 != pArg3; sub_0000000142D691B0(&pArg4), ++pArg2)
    {
        sub_0000000142D681D0(sub_0000000142D69170(&pArg4), pArg2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
