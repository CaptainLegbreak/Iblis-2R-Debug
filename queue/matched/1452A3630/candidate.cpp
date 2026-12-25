// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452A3630;
struct Object_1452A3630
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_00000001452A3300(void*);   // 0x00000001452A3300

// 0x00000001452A3630
void* sub_00000001452A3630(void* pArg1)
{
    return &((Object_1452A3630*)sub_00000001452A3300(pArg1))->n20;
}
