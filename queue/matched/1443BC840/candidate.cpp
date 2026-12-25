// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443BC840;
struct Object_1443BC840_1;
struct Object_1443BC840_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1443BC840
{
    char _unk0x00[0x35C];
    int n35C;                               // 0x35C
};

void sub_00000001443BF850(void*, void*, void*, int, int, int);   // 0x00000001443BF850

// 0x00000001443BC840
void sub_00000001443BC840(void* pArg1, Object_1443BC840* pArg2, Object_1443BC840_1* pArg3, int nArg4, int nArg5, int nArg6)
{
    if (nArg4 == 0)
        return;
    int nLocal1 = 0;
    int nLocal2 = pArg2->n35C;
    if (nArg6 != 0 && pArg2->n35C > 8)
    {
        nLocal1 = pArg2->n35C >> 1;
        nLocal1 &= -8;
        nLocal2 = pArg2->n35C / 8 > 8 ? pArg2->n35C / 8 : 8;
    }
    int nLocal3 = nLocal1 + nLocal2;
    sub_00000001443BF850(pArg1, pArg2, &pArg3->n00, nLocal1, nLocal3, nArg5);
}
