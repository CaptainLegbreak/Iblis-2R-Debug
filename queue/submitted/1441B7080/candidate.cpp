// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441B7080;
struct Object_1441B7080
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x18];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    char _unk0x38[0x11C];
    int n154;                               // 0x154
    int n158;                               // 0x158
    int n15C;                               // 0x15C
    char _unk0x160[0x4];
    int n164;                               // 0x164
    void* p168;                             // 0x168
    void* p170;                             // 0x170
};

int sub_00000001441B71F0(void**);   // 0x00000001441B71F0

// 0x00000001441B7080
int sub_00000001441B7080(Object_1441B7080* pArg1)
{
    if (sub_00000001441B71F0((void**)pArg1))
        return -1;
    pArg1->n0C = 0;
    pArg1->n10 = 0;
    pArg1->n2C = 0;
    pArg1->n30 = 0;
    pArg1->n34 = 0;
    pArg1->n154 = 0;
    pArg1->n158 = 0;
    pArg1->n15C = 0;
    pArg1->n164 = -1;
    pArg1->p168 = nullptr;
    pArg1->p170 = nullptr;
    return 0;
}
