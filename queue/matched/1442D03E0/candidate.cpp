// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442D03E0;
struct Object_1442D03E0
{
    char _unk0x00[0x220];
};

void sub_00000001442D01E0(void*, void*, int, int, int, void*);   // 0x00000001442D01E0
void sub_00000001442D02F0(void*, void*, int, int, int, void*);   // 0x00000001442D02F0

// 0x00000001442D03E0
void sub_00000001442D03E0(void* pArg1, void* pArg2, int nArg3, int nArg4, void* pArg5, void* pArg6, int nArg7, int nArg8)
{
    Object_1442D03E0 tLocal1;
    sub_00000001442D01E0(pArg1, &tLocal1, nArg3, nArg8 + 1, nArg7, pArg5);
    sub_00000001442D02F0(&tLocal1, pArg2, nArg4, nArg8, nArg7, pArg6);
}
