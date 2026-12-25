// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14033A630)();
struct Object_14033A630;
struct Object_14033A630
{
    Fn_14033A630 p00;                       // 0x00
    unsigned char n08;                      // 0x08
};

// 0x000000014033A630
void sub_000000014033A630(Object_14033A630* pArg1)
{
    if (pArg1->n08 != 0)
        pArg1->p00();
}
