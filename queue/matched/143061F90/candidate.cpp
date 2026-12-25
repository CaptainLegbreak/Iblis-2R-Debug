// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143061F90;
struct Object_143061F90_1;
struct Object_143061F90_1
{
    char _unk0x00[0x14];
};
struct Object_143061F90
{
    char _unk0x00[0xFC];
    Object_143061F90_1 tFC;                 // 0xFC
};

// 0x0000000143061F90
void* sub_0000000143061F90(Object_143061F90* pArg1, Object_143061F90_1* pArg2)
{
    pArg1->tFC = *pArg2;
    return pArg1;
}
