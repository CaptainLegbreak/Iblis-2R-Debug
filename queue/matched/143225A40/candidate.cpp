// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143225A40;
struct Object_143225A40_1;
struct Object_143225A40_2;
struct Object_143225A40_2
{
    char _unk0x00[0x90];
    Object_143225A40* p90;                  // 0x90
    char _unk0x98[0x338];
    void* p3D0;                             // 0x3D0
};
struct Object_143225A40_1
{
    Object_143225A40_2* p00;                // 0x00
    char _unk0x08[0x1B5];
    unsigned char n1BD;                     // 0x1BD
    unsigned char n1BE;                     // 0x1BE
    char _unk0x1BF[0x1B1];
    unsigned char n370;                     // 0x370
    unsigned char n371;                     // 0x371
    unsigned char n372;                     // 0x372
    char _unk0x373[0x3];
    unsigned char n376;                     // 0x376
};
struct Object_143225A40
{
    char _unk0x00[0x78];
    int n78;                                // 0x78
};

// 0x0000000143225A40
void sub_0000000143225A40(Object_143225A40_1* pArg1, int* pArg2)
{
    Object_143225A40* pLocal1 = pArg1->p00->p90;
    int nLocal2 = 0;
    if (pArg2[0] & 1)
        nLocal2 = pLocal1->n78;
    if (pArg2[0] & 2 && pArg1->n1BD)
        nLocal2 |= 256;
    if (pArg2[0] & 4 && pArg1->n1BE)
        nLocal2 |= 512;
    if (pArg2[0] & 8 && pArg1->p00->p3D0)
        nLocal2 |= 0x400;
    if (pArg2[0] & 0x20 && pArg1->n370)
        nLocal2 |= 0x1000;
    if (pArg1->p00->p90->n78 == 40 && pArg1->n371)
    {
        if (pArg2[0] & 0x40)
            nLocal2 |= 0x2000;
        if (pArg2[0] & 0x100 && pArg1->n372)
            nLocal2 |= 0x8000;
        if (pArg2[0] & 0x400)
            nLocal2 |= 0x20000;
        if (pArg2[0] & 0x800 && pArg1->n371)
            nLocal2 |= 0x40000;
        if (pArg2[0] & 0x1000 && pArg1->n376)
            nLocal2 |= 0x80000;
    }
    pArg2[0] = nLocal2;
}
