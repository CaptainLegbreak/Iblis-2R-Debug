// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14541A180;
struct Object_14541A180
{
    char _unk0x00[0x61];
    unsigned char n61;                      // 0x61
};

void sub_000000014541A140(void*);   // 0x000000014541A140

// 0x000000014541A180
void sub_000000014541A180(Object_14541A180* pArg1, unsigned char nArg2)
{
    sub_000000014541A140(pArg1);
    pArg1->n61 = nArg2;
}
