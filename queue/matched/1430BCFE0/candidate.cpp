// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430BCFE0;
struct Object_1430BCFE0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

extern char g_000000014B028150[];   // 0x000000014B028150
int sub_00000001430BD4E0(void*);   // 0x00000001430BD4E0

// 0x00000001430BCFE0
void sub_00000001430BCFE0(Object_1430BCFE0* pArg1)
{
    pArg1->n08 = (unsigned int)(pArg1->n08 + 1) % sub_00000001430BD4E0(g_000000014B028150);
}
