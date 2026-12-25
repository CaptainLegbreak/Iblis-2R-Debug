// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140601CF0;
struct Object_140601CF0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

void* sub_0000000140605860(void*);   // 0x0000000140605860

// 0x0000000140601CF0
int sub_0000000140601CF0(void* pArg1)
{
    Object_140601CF0* pLocal1 = (Object_140601CF0*)sub_0000000140605860(pArg1);
    if (!pLocal1)
        return 0;
    return pLocal1->n04;
}
