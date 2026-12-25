// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405F1100;
struct UNIT;
struct Object_1405F1100
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};

void* sub_00000001405F0F40(UNIT*);   // 0x00000001405F0F40

// 0x00000001405F1100
int sub_00000001405F1100(UNIT* pArg1)
{
    Object_1405F1100* pLocal1 = (Object_1405F1100*)sub_00000001405F0F40(pArg1);
    if (pLocal1)
        return pLocal1->n0C >> 11;
    else
        return 0;
}
