// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434B2A40;
struct Object_1434B2A40_1;
struct Object_1434B2A40_1
{
    char _unk0x00[0x8];
    unsigned char an08[1];                  // 0x08
    char _unk0x09[0x3];
    unsigned char an0C[1];                  // 0x0C
};
struct Object_1434B2A40
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};

char sub_00000001434B2400(int);   // 0x00000001434B2400
int sub_00000001434B32B0(void*, void*, int, void*, void*);   // 0x00000001434B32B0
int sub_00000001434B3E10(void*, void*, int, void*, void*);   // 0x00000001434B3E10
char sub_00000001434B5080(int);   // 0x00000001434B5080
int sub_0000000145349D10(void*, void*, int, void*, void*);   // 0x0000000145349D10
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014534A220(void*, void*, ...);   // 0x000000014534A220

// 0x00000001434B2A40
int sub_00000001434B2A40(void* pArg1, Object_1434B2A40* pArg2, int nArg3, long long nArg4, int* pArg5)
{
    if (sub_00000001434B2400(*pArg5))
        return 0;
    int nLocal1 = sub_0000000145349D10(pArg1, pArg2, nArg3, (void*)nArg4, pArg5);
    if (sub_00000001434B2400(*pArg5))
    {
        *pArg5 = 0;
        return sub_00000001434B32B0(pArg1, pArg2, nArg3, (void*)nArg4, pArg5);
    }
    Object_1434B2A40_1* pLocal2 = (Object_1434B2A40_1*)(&pArg2->n04);
    if (pLocal2->an08[0] != 85 || pLocal2->an08[1] != 67 || pLocal2->an08[2] != 111 || pLocal2->an08[3] != 108 || pLocal2->an0C[0] < 3 || pLocal2->an0C[0] > 5)
    {
        sub_000000014534A220(pArg1, (void*)"ucol_swap(): data format %02x.%02x.%02x.%02x (format version %02x.%02x) is not recognized as collation data\n", pLocal2->an08[0], pLocal2->an08[1], pLocal2->an08[2], pLocal2->an08[3], pLocal2->an0C[0], pLocal2->an0C[1]);
        *pArg5 = 16;
        return 0;
    }
    pArg2 = (Object_1434B2A40*)((long long)pArg2 + (long long)nLocal1);
    if (nArg3 >= 0)
        nArg3 -= nLocal1;
    nArg4 += (long long)nLocal1;
    int nLocal3;
    if (pLocal2->an0C[0] >= 4)
        nLocal3 = sub_00000001434B3E10(pArg1, pArg2, nArg3, (void*)nArg4, pArg5);
    else
        nLocal3 = sub_00000001434B32B0(pArg1, pArg2, nArg3, (void*)nArg4, pArg5);
    if (sub_00000001434B5080(*pArg5))
        return nLocal1 + nLocal3;
    else
        return 0;
}
