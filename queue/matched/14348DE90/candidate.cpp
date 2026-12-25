// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14348DE90;
struct Object_14348DE90
{
    unsigned char* p00;                     // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};

// 0x000000014348DE90
void sub_000000014348DE90(Object_14348DE90* pArg1, int nArg2)
{
    int nLocal1 = pArg1->n10 + nArg2;
    if (nLocal1 >= pArg1->n08)
        nLocal1 -= pArg1->n08;
    pArg1->p00[nLocal1] = 1;
    ++pArg1->n0C;
}
