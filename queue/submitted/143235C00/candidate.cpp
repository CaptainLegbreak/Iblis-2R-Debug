// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143235C00;
struct Object_143235C00_1;
struct Object_143235C00_1
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01;
    short _unk0x02;
};
struct Object_143235C00
{
    void* p00;                              // 0x00
    char _unk0x08[0xC];
    unsigned char n14;                      // 0x14
};

int sub_0000000143201400(void*, void*, int);   // 0x0000000143201400
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143235C00
int sub_0000000143235C00(Object_143235C00* pArg1, int* pArg2)
{
    void* pLocal1 = pArg1->p00;
    int nLocal2 = 0;
    Object_143235C00_1 tLocal3;
    int nLocal4 = sub_0000000143201400(pLocal1, &tLocal3, pArg1->n14);
    if (nLocal4 == 0)
    {
        for (int nLocal5 = 0; nLocal5 < pArg1->n14; ++nLocal5)
        {
            nLocal2 = nLocal2 << 8 | tLocal3.an00[nLocal5];
        }
    }
    *pArg2 = nLocal4;
    return nLocal2;
}
