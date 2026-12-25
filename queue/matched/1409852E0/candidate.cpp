// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14098DE30;
struct Object_14098DE30
{
    char _unk0x00[0xC];
};

void* sub_000000014098AAE0(void*, void*);   // 0x000000014098AAE0
void* sub_000000014098BE10(void*);   // 0x000000014098BE10
void* sub_000000014098C210(void*);   // 0x000000014098C210
void* sub_000000014098DE30(void*, Object_14098DE30*, Object_14098DE30*);   // 0x000000014098DE30

// 0x00000001409852E0
void* sub_00000001409852E0(void** pArg1, Object_14098DE30* pArg2, Object_14098DE30* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_000000014098C210(&pArg4), ++pArg2)
    {
        Object_14098DE30 tLocal1;
        void* pLocal2 = sub_000000014098DE30(&pArg5, &tLocal1, pArg2);
        sub_000000014098AAE0(sub_000000014098BE10(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
