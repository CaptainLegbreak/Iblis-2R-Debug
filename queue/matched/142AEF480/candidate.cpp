// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
void* sub_0000000142AFA4F0(void*);   // 0x0000000142AFA4F0
void* sub_0000000142AFDCC0(void*);   // 0x0000000142AFDCC0

// 0x0000000142AEF480
float sub_0000000142AEF480(void* pArg1, void* pArg2)
{
    long long nLocal1 = (unsigned long long)((long long)sub_0000000142AFA4F0(pArg2) * 56) / 0x400;
    void* pLocal2 = sub_0000000142AFA4F0(pArg2);
    void* pLocal3 = sub_0000000142AFDCC0(pArg2);
    return sub_000000014294E2D0((void*)"%s: %ld [%ld (%ld KB)]", pArg1, pLocal3, pLocal2, nLocal1);
}
