// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405F1000;
struct UNIT;
struct Object_1405F1000
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
};

void* sub_00000001405F0F40(UNIT*);   // 0x00000001405F0F40

// 0x00000001405F1000
int sub_00000001405F1000(UNIT* pArg1)
{
    Object_1405F1000* pLocal1 = (Object_1405F1000*)sub_00000001405F0F40(pArg1);
    if (pLocal1)
        return pLocal1->n38;
    else
        return 0;
}
