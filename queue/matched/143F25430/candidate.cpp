// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F25430;
struct Object_143F25430
{
    char _unk0x00[0xA];
    unsigned char n0A;                      // 0x0A
};

void* sub_0000000143F20A60(void*);   // 0x0000000143F20A60

// 0x0000000143F25430
bool sub_0000000143F25430(void* pArg1)
{
    return (sub_0000000143F20A60(pArg1) ? ((Object_143F25430*)sub_0000000143F20A60(pArg1))->n0A : 0) != 0 ? true : false;
}
