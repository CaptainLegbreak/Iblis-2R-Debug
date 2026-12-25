// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431FBCA0;
struct Object_1431FBCA0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};

// 0x00000001431FBCA0
void sub_00000001431FBCA0(Object_1431FBCA0* pArg1, int* pArg2, int* pArg3, int* pArg4)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    int nLocal3 = 0;
    if (pArg1)
    {
        nLocal1 = pArg1->n08;
        nLocal2 = pArg1->n0C;
        nLocal3 = pArg1->n10;
    }
    if (pArg2)
        *pArg2 = nLocal1;
    if (pArg3)
        *pArg3 = nLocal2;
    if (pArg4)
        *pArg4 = nLocal3;
}
