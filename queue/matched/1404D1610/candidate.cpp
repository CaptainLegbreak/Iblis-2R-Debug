// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404D1610;
struct Object_1404D1610
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

void* sub_00000001404D2760(int);   // 0x00000001404D2760

// 0x00000001404D1610
int sub_00000001404D1610(int nArg1)
{
    return ((Object_1404D1610*)sub_00000001404D2760(nArg1))->n04;
}
