// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405F0FC0;
struct UNIT;
struct Object_1405F0FC0
{
    char _unk0x00[0x34];
    int n34;                                // 0x34
};

void* sub_00000001405F0F40(UNIT*);   // 0x00000001405F0F40

// 0x00000001405F0FC0
int sub_00000001405F0FC0(UNIT* pArg1)
{
    Object_1405F0FC0* pLocal1 = (Object_1405F0FC0*)sub_00000001405F0F40(pArg1);
    if (pLocal1)
        return pLocal1->n34;
    else
        return 0;
}
