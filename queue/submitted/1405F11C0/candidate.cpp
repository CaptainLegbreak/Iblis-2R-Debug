// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405F11C0;
struct UNIT;
struct Object_1405F11C0
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};

void* sub_00000001405F0F40(UNIT*);   // 0x00000001405F0F40

// 0x00000001405F11C0
int sub_00000001405F11C0(UNIT* pArg1)
{
    Object_1405F11C0* pLocal1 = (Object_1405F11C0*)sub_00000001405F0F40(pArg1);
    if (pLocal1)
        return pLocal1->n0C;
    else
        return 0;
}
