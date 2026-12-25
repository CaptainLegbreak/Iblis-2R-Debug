// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D64120;
struct Object_142D64120
{
    char _unk0x00[0x8];
};

void* sub_0000000142D68180(void*, void*);   // 0x0000000142D68180
void* sub_0000000142D69160(void*);   // 0x0000000142D69160
void* sub_0000000142D691A0(void*);   // 0x0000000142D691A0

// 0x0000000142D64120
void* sub_0000000142D64120(void** pArg1, Object_142D64120* pArg2, Object_142D64120* pArg3, void* pArg4)
{
    for (; pArg2 != pArg3; sub_0000000142D691A0(&pArg4), ++pArg2)
    {
        sub_0000000142D68180(sub_0000000142D69160(&pArg4), pArg2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
