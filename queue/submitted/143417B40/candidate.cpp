// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143417B40;
struct Object_143417B40_1;
struct Object_143417B40_1
{
    int n00;                                // 0x00
    char _unk0x04[0x34];
    void* p38;                              // 0x38
    char _unk0x40[0x8];
    void* p48;                              // 0x48
};
struct Object_143417B40
{
    int n00;                                // 0x00
    char _unk0x04[0x34];
    void* p38;                              // 0x38
    char _unk0x40[0x8];
    void* p48;                              // 0x48
};

void* sub_0000000143418510(void*);   // 0x0000000143418510

// 0x0000000143417B40
unsigned char sub_0000000143417B40(Object_143417B40* pArg1, Object_143417B40_1* pArg2)
{
    if (!pArg1 || !pArg2 || pArg1->n00 != 0x345AD82C || pArg2->n00 != 0x345AD82C)
        return 0;
    if (pArg1->p38 != pArg2->p38)
        return 0;
    if (pArg1->p48 != pArg2->p48)
        return 0;
    if ((unsigned long long)sub_0000000143418510(pArg1) != (unsigned long long)sub_0000000143418510(pArg2))
        return 0;
    return 1;
}
