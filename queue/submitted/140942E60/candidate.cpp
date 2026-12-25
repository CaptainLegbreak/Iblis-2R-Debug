// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14094AC90;
struct Object_14094AC90
{
    char _unk0x00[0xD0];
};

void* sub_00000001409494D0(void*, void*);   // 0x00000001409494D0
void* sub_0000000140949ED0(void*);   // 0x0000000140949ED0
void* sub_000000014094A0E0(void*);   // 0x000000014094A0E0
void* sub_000000014094AC90(void*, Object_14094AC90*, Object_14094AC90*);   // 0x000000014094AC90

// 0x0000000140942E60
void* sub_0000000140942E60(void** pArg1, Object_14094AC90* pArg2, Object_14094AC90* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_000000014094A0E0(&pArg4), ++pArg2)
    {
        Object_14094AC90 tLocal1;
        void* pLocal2 = sub_000000014094AC90(&pArg5, &tLocal1, pArg2);
        sub_00000001409494D0(sub_0000000140949ED0(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
