// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443C1670;
struct Object_1443C1670
{
    char _unk0x00[0x35C];
    int n35C;                               // 0x35C
};

void sub_00000001443BC5B0(void*, int);   // 0x00000001443BC5B0
void sub_00000001443C2CC0(void*, void*, void*, int, int, int, void*, int, void*);   // 0x00000001443C2CC0

// 0x00000001443C1670
void sub_00000001443C1670(void* pArg1, Object_1443C1670* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, void* pArg7, int nArg8, void* pArg9)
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
    sub_00000001443BC5B0(pArg2, nArg4);
    sub_00000001443C2CC0(pArg1, pArg2, pArg3, nLocal1, nLocal3, nArg5, pArg7, nArg8, pArg9);
}
