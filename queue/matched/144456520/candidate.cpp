// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144456520;
struct Object_144456520_1;
struct Object_144456520_2;
struct Object_144456520_3;
struct Object_144456520_4;
struct Object_144456520_5;
struct Object_144456520_5
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct Object_144456520_4
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct Object_144456520_3
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_144456520_2
{
    char _unk0x00[0x20];
    Object_144456520_3 at20[1];             // 0x20
    char _unk0x30[0x50];
};
struct Object_144456520_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x2064];
};
struct Object_144456520
{
    char _unk0x00[0x2018];
    Object_144456520_1 at2018[1];           // 0x2018
    char _unk0x4088[0x20C8];
    unsigned char n6150;                    // 0x6150
    char _unk0x6151[0x36F];
    int n64C0;                              // 0x64C0
    int n64C4;                              // 0x64C4
    int n64C8;                              // 0x64C8
    int n64CC;                              // 0x64CC
};

int sub_0000000143AAECE0(int);   // 0x0000000143AAECE0
int sub_0000000144457590(void*, void*, void*, int, void*, void*, int, void*, int, void*, int, int, int, void*, void*, void*, void*);   // 0x0000000144457590

// 0x0000000144456520
int sub_0000000144456520(Object_144456520* pArg1, Object_144456520_4* pArg2, Object_144456520_5* pArg3, int nArg4, int nArg5, void* pArg6, void* pArg7, int nArg8, void* pArg9, void* pArg10, void* pArg11, void* pArg12, void* pArg13, void* pArg14, int nArg15, int nArg16)
{
    void* pLocal1 = pArg1->at2018[0].p00;
    int nLocal2 = pArg1->at2018[0].n08;
    Object_144456520_2* pLocal3 = (Object_144456520_2*)(&pArg1->n6150);
    int nLocal4 = 0x7FFFFFFF;
    int nLocal5 = nArg8;
    int nLocal6 = nArg8;
    int nLocal7 = nArg8;
    int nLocal8 = (&pLocal3[0])->at20[0].n08;
    int nLocal9 = pArg2->n00 * nLocal8 + pArg2->n02;
    void* pLocal10 = (&pLocal3[0])->at20[0].p00;
    int nLocal11 = pArg3->n00;
    int nLocal12 = pArg3->n02;
    int nLocal13 = pArg2->n00 << 3;
    int nLocal14 = pArg2->n02 << 3;
    int nLocal15 = 4;
    int nLocal16 = pArg1->n64C0 << 3 > pArg3->n02 - 0x3FFF ? pArg1->n64C0 << 3 : pArg3->n02 - 0x3FFF;
    int nLocal17 = pArg1->n64C4 << 3 < pArg3->n02 + 0x3FFF ? pArg1->n64C4 << 3 : pArg3->n02 + 0x3FFF;
    int nLocal18 = pArg1->n64C8 << 3 > pArg3->n00 - 0x3FFF ? pArg1->n64C8 << 3 : pArg3->n00 - 0x3FFF;
    int nLocal19 = pArg1->n64CC << 3 < pArg3->n00 + 0x3FFF ? pArg1->n64CC << 3 : pArg3->n00 + 0x3FFF;
    int nLocal20 = nLocal13;
    int nLocal21 = nLocal14;
    pArg2->n00 = (short)(pArg2->n00 << 3);
    pArg2->n02 = (short)(pArg2->n02 << 3);
    nLocal4 = sub_0000000144457590(pLocal3, pArg2, pArg3, nArg5, pArg6, pLocal1, nLocal2, pLocal10, nLocal8, pArg14, nArg15, nArg16, nLocal9, pArg10, pArg11, pArg13, pArg12);
    if (sub_0000000143AAECE0(pArg2->n02 - pArg3->n02) > 0x1FF8 || sub_0000000143AAECE0(pArg2->n00 - pArg3->n00) > 0x1FF8)
        return -1;
    return nLocal4;
}
