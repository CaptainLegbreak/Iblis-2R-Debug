// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140689B80;
struct Object_140689B80_1;
struct Object_140689B80_1
{
    char _unk0x00[0x28];
};
struct Object_140689B80
{
    char _unk0x00[0x8];
    Object_140689B80_1* p08;                // 0x08
    char _unk0x10[0x8];
    Object_140689B80_1* p18;                // 0x18
};

// 0x0000000140689B80
void* sub_0000000140689B80(Object_140689B80* pArg1)
{
    Object_140689B80* pLocal1 = pArg1;
    return (void*)(pLocal1->p18 - pLocal1->p08);
}
