// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14084E200;
struct Object_14084E200
{
    short n00;                              // 0x00
    char _unk0x02[0x282];
    unsigned char n284;                     // 0x284
};

int sub_000000014084DA60(int);   // 0x000000014084DA60
int sub_00000001409D6F60(unsigned char, void*, int, int, int);   // 0x00000001409D6F60
int sub_00000001409D70E0(unsigned char, void*, int, int, int);   // 0x00000001409D70E0
int sub_00000001409D7240(unsigned char, void*, int, int, int);   // 0x00000001409D7240
// iblis: differs the function keeps 4 parameters

// 0x000000014084E200
void sub_000000014084E200(unsigned char nArg1, void* pArg2, Object_14084E200* pArg3, int nArg4, int* pArg5, int* pArg6, int* pArg7)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    if (pArg3->n284 == 5)
    {
        int nLocal3 = sub_00000001409D7240(nArg1, pArg2, pArg3->n00, nArg4, 1);
        *pArg7 = 2;
        nLocal1 = sub_00000001409D6F60(nArg1, pArg2, pArg3->n00, nArg4, 1);
        nLocal2 = sub_00000001409D70E0(nArg1, pArg2, pArg3->n00, nArg4, 1);
        nLocal1 = nLocal1 * nLocal3 >> 8;
        nLocal2 = nLocal2 * nLocal3 >> 8;
    }
    else
    {
        nLocal1 = sub_00000001409D6F60(nArg1, pArg2, pArg3->n00, nArg4, 1) >> 8;
        nLocal2 = sub_00000001409D70E0(nArg1, pArg2, pArg3->n00, nArg4, 1) >> 8;
    }
    if (pArg7)
    {
        int nLocal4 = sub_000000014084DA60(pArg3->n284);
        if (nLocal4 != 0)
            *pArg7 = nLocal4;
    }
    *pArg5 += nLocal1;
    *pArg6 += nLocal2;
}
