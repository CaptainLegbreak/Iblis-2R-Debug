// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
void* sub_0000000142AFAC10(void*);   // 0x0000000142AFAC10
void* sub_0000000142AFE260(void*);   // 0x0000000142AFE260

// 0x0000000142AF10A0
float sub_0000000142AF10A0(void* pArg1, void* pArg2)
{
    long long nLocal1 = (unsigned long long)((long long)sub_0000000142AFAC10(pArg2) * 368) / 0x400;
    void* pLocal2 = sub_0000000142AFAC10(pArg2);
    void* pLocal3 = sub_0000000142AFE260(pArg2);
    return sub_000000014294E2D0((void*)"%s: %ld [%ld (%ld KB)]", pArg1, pLocal3, pLocal2, nLocal1);
}
