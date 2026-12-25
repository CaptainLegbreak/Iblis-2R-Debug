// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14531AD00;
struct Object_14531AD00
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void sub_000000014531AC60(void*);   // 0x000000014531AC60

// 0x000000014531AD00
void sub_000000014531AD00(Object_14531AD00* pArg1)
{
    pArg1->n48 = 0;
    sub_000000014531AC60(pArg1);
}
