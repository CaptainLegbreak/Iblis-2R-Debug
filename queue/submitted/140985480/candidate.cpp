// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14098D780;
struct Object_14098D780
{
    char _unk0x00[0x20];
};

void* sub_000000014098ABA0(void*, void*);   // 0x000000014098ABA0
void* sub_000000014098BE30(void*);   // 0x000000014098BE30
void* sub_000000014098C230(void*);   // 0x000000014098C230
void* sub_000000014098D780(void*, Object_14098D780*, Object_14098D780*);   // 0x000000014098D780

// 0x0000000140985480
void* sub_0000000140985480(void** pArg1, Object_14098D780* pArg2, Object_14098D780* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_000000014098C230(&pArg4), ++pArg2)
    {
        Object_14098D780 tLocal1;
        void* pLocal2 = sub_000000014098D780(&pArg5, &tLocal1, pArg2);
        sub_000000014098ABA0(sub_000000014098BE30(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
