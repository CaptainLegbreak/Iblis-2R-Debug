// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457ADE80;
struct Object_1457ADE80_1;
struct Object_1457ADE80_1
{
    char _unk0x00[0x1];
};
struct Object_1457ADE80
{
    char _unk0x00[0x50];
    Object_1457ADE80_1* p50;                // 0x50
};

// 0x00000001457ADE80
void sub_00000001457ADE80(Object_1457ADE80* pArg1)
{
    ++pArg1->p50;
}
