// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14527CD90;
struct Object_14527CD90
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};

void sub_000000014527CB90(void*);   // 0x000000014527CB90

// 0x000000014527CD90
void sub_000000014527CD90(Object_14527CD90* pArg1, unsigned char nArg2)
{
    sub_000000014527CB90(pArg1);
    pArg1->n80 = nArg2;
}
