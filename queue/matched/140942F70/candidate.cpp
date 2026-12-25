// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14094A530;
struct Object_14094A530
{
    char _unk0x00[0x2EC];
};

void* sub_0000000140949530(void*, void*);   // 0x0000000140949530
void* sub_0000000140949EE0(void*);   // 0x0000000140949EE0
void* sub_000000014094A0F0(void*);   // 0x000000014094A0F0
void* sub_000000014094A530(void*, Object_14094A530*, Object_14094A530*);   // 0x000000014094A530

// 0x0000000140942F70
void* sub_0000000140942F70(void** pArg1, Object_14094A530* pArg2, Object_14094A530* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_000000014094A0F0(&pArg4), ++pArg2)
    {
        Object_14094A530 tLocal1;
        void* pLocal2 = sub_000000014094A530(&pArg5, &tLocal1, pArg2);
        sub_0000000140949530(sub_0000000140949EE0(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
