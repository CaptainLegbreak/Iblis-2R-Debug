// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432C61F0;
struct Object_1432C61F0_1;
struct Object_1432C61F0_1
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
};
struct Object_1432C61F0
{
    char _unk0x00[0x28];
    Object_1432C61F0_1* p28;                // 0x28
};

// 0x00000001432C61F0
void* sub_00000001432C61F0(void* pArg1, Object_1432C61F0* pArg2)
{
    Object_1432C61F0* pLocal1 = pArg2;
    return pLocal1->p28->p38;
}
