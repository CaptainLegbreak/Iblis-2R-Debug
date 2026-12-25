// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142AD91E0;
struct Object_142AD91E0_1;
struct Object_142AD91E0
{
    char _unk0x00[0x50];
};
struct Object_142AD91E0_1
{
    char _unk0x00[0x1D8];
};

void* sub_0000000142AD8800(void*, void*);   // 0x0000000142AD8800
void* sub_0000000142AD8BD0(void*);   // 0x0000000142AD8BD0
void* sub_0000000142AD8C80(void*);   // 0x0000000142AD8C80
void* sub_0000000142AD91E0(void*, Object_142AD91E0*, Object_142AD91E0_1*);   // 0x0000000142AD91E0

// 0x0000000142AD3FE0
void* sub_0000000142AD3FE0(void** pArg1, Object_142AD91E0_1* pArg2, Object_142AD91E0_1* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_0000000142AD8C80(&pArg4), ++pArg2)
    {
        Object_142AD91E0 tLocal1;
        void* pLocal2 = sub_0000000142AD91E0(&pArg5, &tLocal1, pArg2);
        sub_0000000142AD8800(sub_0000000142AD8BD0(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
