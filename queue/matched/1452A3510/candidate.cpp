// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452A3510;
struct Object_1452A3510
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001452A3300(void*);   // 0x00000001452A3300

// 0x00000001452A3510
void* sub_00000001452A3510(void* pArg1)
{
    return &((Object_1452A3510*)sub_00000001452A3300(pArg1))->n10;
}
