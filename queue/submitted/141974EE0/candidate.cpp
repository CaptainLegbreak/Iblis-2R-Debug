// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141974EE0;
struct Object_141974EE0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

short sub_0000000141977950(void*);   // 0x0000000141977950

// 0x0000000141974EE0
int sub_0000000141974EE0(Object_141974EE0* pArg1)
{
    return sub_0000000141977950(&pArg1->n28);
}
