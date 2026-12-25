// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F6AF20;
struct Object_142F6AF20
{
    char _unk0x00[0x80];
};

void sub_0000000142F6BF80(void*);   // 0x0000000142F6BF80
void* sub_0000000142F6C110(void*, void*);   // 0x0000000142F6C110
void* sub_0000000142F6CAF0(void*);   // 0x0000000142F6CAF0
void* sub_0000000142F6CB30(void*);   // 0x0000000142F6CB30
void* sub_0000000142F6D110(void*, void*, void*);   // 0x0000000142F6D110

// 0x0000000142F6AF20
void* sub_0000000142F6AF20(void** pArg1, void** pArg2, void** pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_0000000142F6CB30(&pArg4), ++pArg2)
    {
        Object_142F6AF20 tLocal1;
        void* pLocal2 = sub_0000000142F6D110(&pArg5, &tLocal1, *pArg2);
        sub_0000000142F6C110(sub_0000000142F6CAF0(&pArg4), pLocal2);
        sub_0000000142F6BF80(&tLocal1);
    }
    *pArg1 = pArg4;
    return pArg1;
}
