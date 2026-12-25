// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14146C930;
struct Object_14146C930
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};

void sub_000000014146C970(void*, int, unsigned char, unsigned char);   // 0x000000014146C970

// 0x000000014146C930
void sub_000000014146C930(void* pArg1, Object_14146C930* pArg2)
{
    sub_000000014146C970(pArg1, 3, pArg2->n00, pArg2->n01);
}
