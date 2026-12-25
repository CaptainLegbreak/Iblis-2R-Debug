// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14094A490;
struct Object_14094A490
{
    char _unk0x00[0x44];
};

void* sub_00000001409495F0(void*, void*);   // 0x00000001409495F0
void* sub_0000000140949F00(void*);   // 0x0000000140949F00
void* sub_000000014094A110(void*);   // 0x000000014094A110
void* sub_000000014094A490(void*, Object_14094A490*, Object_14094A490*);   // 0x000000014094A490

// 0x0000000140943190
void* sub_0000000140943190(void** pArg1, Object_14094A490* pArg2, Object_14094A490* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_000000014094A110(&pArg4), ++pArg2)
    {
        Object_14094A490 tLocal1;
        void* pLocal2 = sub_000000014094A490(&pArg5, &tLocal1, pArg2);
        sub_00000001409495F0(sub_0000000140949F00(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
