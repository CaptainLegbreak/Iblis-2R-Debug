// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452A3570;
struct Object_1452A3570
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void* sub_00000001452A3300(void*);   // 0x00000001452A3300

// 0x00000001452A3570
void* sub_00000001452A3570(void* pArg1)
{
    return &((Object_1452A3570*)sub_00000001452A3300(pArg1))->n18;
}
