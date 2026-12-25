// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14531D160;
struct Object_14531D160
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void sub_000000014531CD20(void*);   // 0x000000014531CD20

// 0x000000014531D160
void sub_000000014531D160(Object_14531D160* pArg1, unsigned char nArg2)
{
    sub_000000014531CD20(pArg1);
    pArg1->n48 = nArg2;
}
