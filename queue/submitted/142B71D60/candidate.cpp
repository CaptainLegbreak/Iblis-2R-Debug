// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B71D60;
struct Object_142B71D60
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

void* sub_0000000142B723E0(void*);   // 0x0000000142B723E0

// 0x0000000142B71D60
int sub_0000000142B71D60(void* pArg1)
{
    return ((Object_142B71D60*)sub_0000000142B723E0(pArg1))->n08;
}
