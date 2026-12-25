// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404D1630;
struct Object_1404D1630
{
    char _unk0x00[0x8];
    bool b08;                               // 0x08
};

void* sub_00000001404D2760(int);   // 0x00000001404D2760

// 0x00000001404D1630
bool sub_00000001404D1630(int nArg1)
{
    return ((Object_1404D1630*)sub_00000001404D2760(nArg1))->b08;
}
