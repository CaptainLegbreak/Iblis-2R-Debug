// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014232E3B0(void*, void*, int, int);   // 0x000000014232E3B0
int sub_0000000142331080(void*);   // 0x0000000142331080
void* sub_00000001423311A0(void*);   // 0x00000001423311A0
int sub_0000000142334440(void*);   // 0x0000000142334440

// 0x000000014318E470
void* sub_000000014318E470(void* pArg1, void* pArg2)
{
    int nLocal1 = sub_0000000142334440(pArg2);
    int nLocal2 = sub_0000000142331080(pArg2);
    void* pLocal3 = sub_00000001423311A0(pArg2);
    sub_000000014232E3B0(pArg1, pLocal3, nLocal2, nLocal1);
    return pArg1;
}
