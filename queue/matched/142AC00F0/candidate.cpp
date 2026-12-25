// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142AC00F0;
struct Object_142AC00F0_1;
struct Object_142AC00F0_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_142AC00F0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

// 0x0000000142AC00F0
bool sub_0000000142AC00F0(void* pArg1, Object_142AC00F0* pArg2, Object_142AC00F0_1* pArg3)
{
    Object_142AC00F0 tLocal1;
    tLocal1 = *pArg2;
    Object_142AC00F0_1 tLocal2;
    tLocal2 = *pArg3;
    return tLocal1.p10 < tLocal2.p10;
}
