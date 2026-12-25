// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140601CB0;
struct Object_140601CB0
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
};

void* sub_0000000140605860(void*);   // 0x0000000140605860

// 0x0000000140601CB0
void sub_0000000140601CB0(void* pArg1, int nArg2)
{
    Object_140601CB0* pLocal1 = (Object_140601CB0*)sub_0000000140605860(pArg1);
    if (!pLocal1)
        return;
    pLocal1->n24 = nArg2;
}
