// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14339C520;
struct Object_14339C520
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
};

bool sub_0000000143353A90(void*, void*);   // 0x0000000143353A90
// iblis: differs its result is read at the size this caller uses
void sub_00000001433A7D50(void*, void*, int);   // 0x00000001433A7D50

// 0x000000014339C520
void sub_000000014339C520(Object_14339C520* pArg1, void* pArg2)
{
    long long nLocal1 = pArg1->n08;
    while (nLocal1 != 0)
    {
        int nLocal2;
        sub_0000000143353A90(&nLocal2, (void*)nLocal1);
        nLocal1 &= nLocal1 - 1;
        sub_00000001433A7D50(pArg1, pArg2, nLocal2);
    }
    pArg1->n00 |= pArg1->n08;
    pArg1->n08 = 0;
}
