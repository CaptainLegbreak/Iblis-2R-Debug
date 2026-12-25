// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430BD330;
struct Object_1430BD330
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

void sub_00000001430BD1F0(void*, void*, int, int);   // 0x00000001430BD1F0
int sub_00000001430BD380(int);   // 0x00000001430BD380

// 0x00000001430BD330
void* sub_00000001430BD330(Object_1430BD330* pArg1, void* pArg2, int nArg3)
{
    sub_00000001430BD1F0(pArg1, pArg2, nArg3, sub_00000001430BD380(pArg1->n08));
    return pArg2;
}
