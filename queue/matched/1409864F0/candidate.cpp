// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14098DE70;
struct Object_14098DE70
{
    char _unk0x00[0x15C];
};

void* sub_000000014098B1A0(void*, void*);   // 0x000000014098B1A0
void* sub_000000014098BF30(void*);   // 0x000000014098BF30
void* sub_000000014098C330(void*);   // 0x000000014098C330
void* sub_000000014098DE70(void*, Object_14098DE70*, Object_14098DE70*);   // 0x000000014098DE70

// 0x00000001409864F0
void* sub_00000001409864F0(void** pArg1, Object_14098DE70* pArg2, Object_14098DE70* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_000000014098C330(&pArg4), ++pArg2)
    {
        Object_14098DE70 tLocal1;
        void* pLocal2 = sub_000000014098DE70(&pArg5, &tLocal1, pArg2);
        sub_000000014098B1A0(sub_000000014098BF30(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
