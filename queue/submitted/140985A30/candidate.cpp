// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14098F810;
struct Object_14098F810
{
    char _unk0x00[0xE8];
};

void* sub_000000014098ADE0(void*, void*);   // 0x000000014098ADE0
void* sub_000000014098BE90(void*);   // 0x000000014098BE90
void* sub_000000014098C290(void*);   // 0x000000014098C290
void* sub_000000014098F810(void*, Object_14098F810*, Object_14098F810*);   // 0x000000014098F810

// 0x0000000140985A30
void* sub_0000000140985A30(void** pArg1, Object_14098F810* pArg2, Object_14098F810* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_000000014098C290(&pArg4), ++pArg2)
    {
        Object_14098F810 tLocal1;
        void* pLocal2 = sub_000000014098F810(&pArg5, &tLocal1, pArg2);
        sub_000000014098ADE0(sub_000000014098BE90(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
