// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436E7080;
struct Object_1436E7080
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};

void sub_00000001436E70D0(int, void*);   // 0x00000001436E70D0

// 0x00000001436E7080
void sub_00000001436E7080(long long nArg1, Object_1436E7080* pArg2)
{
    sub_00000001436E70D0((int)nArg1, pArg2);
    sub_00000001436E70D0((int)(nArg1 >> 32), &pArg2->n04);
}
