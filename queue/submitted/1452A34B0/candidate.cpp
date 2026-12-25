// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452A34B0;
struct Object_1452A34B0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_00000001452A3300(void*);   // 0x00000001452A3300

// 0x00000001452A34B0
void* sub_00000001452A34B0(void* pArg1)
{
    return &((Object_1452A34B0*)sub_00000001452A3300(pArg1))->n08;
}
