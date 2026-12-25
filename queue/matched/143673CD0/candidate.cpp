// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143673CD0;
struct Object_143673CD0_1;
struct Object_143673CD0_1
{
    void* _unk0x00[2];
};
struct Object_143673CD0
{
    char _unk0x00[0x1CD];
    unsigned char n1CD;                     // 0x1CD
};

void* sub_00000001436B7660(void*, void*, int);   // 0x00000001436B7660

// 0x0000000143673CD0
void* sub_0000000143673CD0(Object_143673CD0* pArg1)
{
    pArg1->n1CD = 0;
    Object_143673CD0_1 tLocal1;
    return sub_00000001436B7660(&tLocal1, pArg1, 6);
}
