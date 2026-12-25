// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405F1080;
struct UNIT;
struct Object_1405F1080
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

void* sub_00000001405F0F40(UNIT*);   // 0x00000001405F0F40

// 0x00000001405F1080
int sub_00000001405F1080(UNIT* pArg1)
{
    Object_1405F1080* pLocal1 = (Object_1405F1080*)sub_00000001405F0F40(pArg1);
    if (pLocal1)
        return pLocal1->n04 >> 11;
    else
        return 0;
}
