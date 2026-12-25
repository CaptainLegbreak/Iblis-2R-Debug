// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14098DB20;
struct Object_14098DB20
{
    char _unk0x00[0x22];
};

void* sub_000000014098AE40(void*, void*);   // 0x000000014098AE40
void* sub_000000014098BEA0(void*);   // 0x000000014098BEA0
void* sub_000000014098C2A0(void*);   // 0x000000014098C2A0
void* sub_000000014098DB20(void*, Object_14098DB20*, Object_14098DB20*);   // 0x000000014098DB20

// 0x0000000140985B40
void* sub_0000000140985B40(void** pArg1, Object_14098DB20* pArg2, Object_14098DB20* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_000000014098C2A0(&pArg4), ++pArg2)
    {
        Object_14098DB20 tLocal1;
        void* pLocal2 = sub_000000014098DB20(&pArg5, &tLocal1, pArg2);
        sub_000000014098AE40(sub_000000014098BEA0(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
