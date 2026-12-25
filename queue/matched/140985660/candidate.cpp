// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14098E5F0;
struct Object_14098E5F0
{
    char _unk0x00[0x2C];
};

void* sub_000000014098AC60(void*, void*);   // 0x000000014098AC60
void* sub_000000014098BE50(void*);   // 0x000000014098BE50
void* sub_000000014098C250(void*);   // 0x000000014098C250
void* sub_000000014098E5F0(void*, Object_14098E5F0*, Object_14098E5F0*);   // 0x000000014098E5F0

// 0x0000000140985660
void* sub_0000000140985660(void** pArg1, Object_14098E5F0* pArg2, Object_14098E5F0* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_000000014098C250(&pArg4), ++pArg2)
    {
        Object_14098E5F0 tLocal1;
        void* pLocal2 = sub_000000014098E5F0(&pArg5, &tLocal1, pArg2);
        sub_000000014098AC60(sub_000000014098BE50(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
