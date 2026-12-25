// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14098E4E0;
struct Object_14098E4E0
{
    char _unk0x00[0x48];
};

void* sub_000000014098AFC0(void*, void*);   // 0x000000014098AFC0
void* sub_000000014098BEE0(void*);   // 0x000000014098BEE0
void* sub_000000014098C2E0(void*);   // 0x000000014098C2E0
void* sub_000000014098E4E0(void*, Object_14098E4E0*, Object_14098E4E0*);   // 0x000000014098E4E0

// 0x0000000140985F20
void* sub_0000000140985F20(void** pArg1, Object_14098E4E0* pArg2, Object_14098E4E0* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_000000014098C2E0(&pArg4), ++pArg2)
    {
        Object_14098E4E0 tLocal1;
        void* pLocal2 = sub_000000014098E4E0(&pArg5, &tLocal1, pArg2);
        sub_000000014098AFC0(sub_000000014098BEE0(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
