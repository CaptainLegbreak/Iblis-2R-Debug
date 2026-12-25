// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140601C70;
struct Object_140601C70
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
};

void* sub_0000000140605860(void*);   // 0x0000000140605860

// 0x0000000140601C70
int sub_0000000140601C70(void* pArg1)
{
    Object_140601C70* pLocal1 = (Object_140601C70*)sub_0000000140605860(pArg1);
    if (!pLocal1)
        return 0;
    return pLocal1->n24;
}
