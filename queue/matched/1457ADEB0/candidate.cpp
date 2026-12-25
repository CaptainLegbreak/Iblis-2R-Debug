// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457ADEB0;
struct Object_1457ADEB0_1;
struct Object_1457ADEB0_1
{
    char _unk0x00[0x1];
};
struct Object_1457ADEB0
{
    char _unk0x00[0x40];
    Object_1457ADEB0_1* p40;                // 0x40
};

// 0x00000001457ADEB0
void sub_00000001457ADEB0(Object_1457ADEB0* pArg1)
{
    ++pArg1->p40;
}
