// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14049A1D0;
struct Object_14049A1D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
};

// 0x000000014049A1D0
void* sub_000000014049A1D0(Object_14049A1D0* pArg1, unsigned char* pArg2, int* pArg3)
{
    pArg1->n00 = *pArg2;
    pArg1->n04 = *pArg3;
    return pArg1;
}
