// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430A9950;
struct Object_1430A9950
{
    char _unk0x00[0x8];
};

void* sub_00000001430AA470(void*, void*);   // 0x00000001430AA470
void* sub_00000001430AA770(void*);   // 0x00000001430AA770
void* sub_00000001430AA790(void*);   // 0x00000001430AA790
void* sub_00000001430AA910(void*, void*);   // 0x00000001430AA910

// 0x00000001430A9950
void* sub_00000001430A9950(void** pArg1, Object_1430A9950* pArg2, Object_1430A9950* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_00000001430AA790(&pArg4), ++pArg2)
    {
        void* pLocal1 = sub_00000001430AA910(&pArg5, pArg2);
        sub_00000001430AA470(sub_00000001430AA770(&pArg4), &pLocal1);
    }
    *pArg1 = pArg4;
    return pArg1;
}
