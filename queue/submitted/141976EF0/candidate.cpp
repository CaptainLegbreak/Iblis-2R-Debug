// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141976EF0;
struct Object_141976EF0
{
    char _unk0x00[0x18];
};

void* sub_0000000141977890(void*, void*);   // 0x0000000141977890
void* sub_00000001419779B0(void*);   // 0x00000001419779B0
void* sub_0000000141977AC0(void*);   // 0x0000000141977AC0
void* sub_0000000141977E40(void*, void*, void*);   // 0x0000000141977E40

// 0x0000000141976EF0
void* sub_0000000141976EF0(void** pArg1, Object_141976EF0* pArg2, Object_141976EF0* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_0000000141977AC0(&pArg4), ++pArg2)
    {
        void* pLocal1;
        void* pLocal2 = sub_0000000141977E40(&pArg5, &pLocal1, pArg2);
        sub_0000000141977890(sub_00000001419779B0(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
