// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141833380;
struct Object_141833380
{
    int* p00;                               // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

void sub_000000014182F0E0(void*);   // 0x000000014182F0E0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141833380
int sub_0000000141833380(Object_141833380* pArg1, int* pArg2)
{
    if (pArg1->n0C == pArg1->n08)
        sub_000000014182F0E0(pArg1);
    int nLocal1 = pArg1->n0C;
    pArg1->p00[nLocal1] = *pArg2;
    ++pArg1->n0C;
    return nLocal1;
}
