// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452A5DE0;
struct Object_1452A5DE0
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001452AC780(void*);   // 0x00000001452AC780

// 0x00000001452A5DE0
void* sub_00000001452A5DE0(Object_1452A5DE0* pArg1)
{
    return sub_000000014033DC20(sub_00000001452AC780(&pArg1->n70));
}
