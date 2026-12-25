// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405F1040;
struct UNIT;
struct Object_1405F1040
{
    char _unk0x00[0x3C];
    int n3C;                                // 0x3C
};

void* sub_00000001405F0F40(UNIT*);   // 0x00000001405F0F40

// 0x00000001405F1040
int sub_00000001405F1040(UNIT* pArg1)
{
    Object_1405F1040* pLocal1 = (Object_1405F1040*)sub_00000001405F0F40(pArg1);
    if (pLocal1)
        return pLocal1->n3C;
    else
        return 0;
}
