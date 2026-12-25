// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B13660;
struct Object_140B13660
{
    char _unk0x00[0x120];
};

void* sub_0000000140B13460(void*, void*);   // 0x0000000140B13460
void* sub_0000000140B13590(void*);   // 0x0000000140B13590
void* sub_0000000140B135C0(void*);   // 0x0000000140B135C0
void* sub_0000000140B13660(void*, Object_140B13660*, Object_140B13660*);   // 0x0000000140B13660

// 0x0000000140B13090
void* sub_0000000140B13090(void** pArg1, Object_140B13660* pArg2, Object_140B13660* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_0000000140B135C0(&pArg4), ++pArg2)
    {
        Object_140B13660 tLocal1;
        void* pLocal2 = sub_0000000140B13660(&pArg5, &tLocal1, pArg2);
        sub_0000000140B13460(sub_0000000140B13590(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
