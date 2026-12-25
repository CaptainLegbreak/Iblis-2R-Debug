// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457ADEE0;
struct Object_1457ADEE0_1;
struct Object_1457ADEE0_1
{
    char _unk0x00[0x1];
};
struct Object_1457ADEE0
{
    char _unk0x00[0x48];
    Object_1457ADEE0_1* p48;                // 0x48
};

// 0x00000001457ADEE0
void sub_00000001457ADEE0(Object_1457ADEE0* pArg1)
{
    ++pArg1->p48;
}
