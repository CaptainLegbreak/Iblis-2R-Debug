// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14094B7D0;
struct Object_14094B7D0
{
    char _unk0x00[0x12C];
};

void* sub_0000000140949590(void*, void*);   // 0x0000000140949590
void* sub_0000000140949EF0(void*);   // 0x0000000140949EF0
void* sub_000000014094A100(void*);   // 0x000000014094A100
void* sub_000000014094B7D0(void*, Object_14094B7D0*, Object_14094B7D0*);   // 0x000000014094B7D0

// 0x0000000140943080
void* sub_0000000140943080(void** pArg1, Object_14094B7D0* pArg2, Object_14094B7D0* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_000000014094A100(&pArg4), ++pArg2)
    {
        Object_14094B7D0 tLocal1;
        void* pLocal2 = sub_000000014094B7D0(&pArg5, &tLocal1, pArg2);
        sub_0000000140949590(sub_0000000140949EF0(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
