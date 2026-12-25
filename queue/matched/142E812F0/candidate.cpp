// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E812F0;
struct Object_142E812F0_1;
struct Object_142E812F0_1
{
    char _unk0x00[0x28];
};
struct Object_142E812F0
{
    char _unk0x00[0x108];
    Object_142E812F0_1 at108[1];            // 0x108
};

// 0x0000000142E812F0
void* sub_0000000142E812F0(Object_142E812F0* pArg1, int nArg2)
{
    return &pArg1->at108[(unsigned long long)(unsigned int)nArg2];
}
