// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143653750;
struct Object_143653750
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};

void* sub_0000000143632670(void*, void*);   // 0x0000000143632670

// 0x0000000143653750
void* sub_0000000143653750(Object_143653750* pArg1, void* pArg2)
{
    Object_143653750* pLocal1 = pArg1;
    sub_0000000143632670(pLocal1, pArg2);
    pArg1->n18 = 0;
    return pArg1;
}
