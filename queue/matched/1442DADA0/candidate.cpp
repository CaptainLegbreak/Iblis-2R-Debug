// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442DADA0;
struct Object_1442DADA0_1;
struct Object_1442DADA0_2;
struct Object_1442DADA0_3;
struct Object_1442DADA0_4;
struct Object_1442DADA0_5;
struct Object_1442DADA0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                  // 0x02
};
struct Object_1442DADA0_5
{
    int n00;                            // 0x00
    char _unk0x04[0x34];
};
struct Object_1442DADA0_1
{
    char _unk0x00[0x1910];
    Object_1442DADA0_5 a1910[29];
    char _unk0x1F68[0x18];
    Object_1442DADA0* p1F80;            // 0x1F80
    char _unk0x1F88[0x398];
    void* p2320;                        // 0x2320
    char _unk0x2328[0x10];
    int a2338[11];
    int n2364;                          // 0x2364
    int n2368;                          // 0x2368
};
struct Object_1442DADA0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x4];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
    int a18[16];
    unsigned char n58;                  // 0x58
};
struct Object_1442DADA0_3
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
};
struct Object_1442DADA0_4
{
    int _unk0x00[1];
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001442DADA0
void sub_00000001442DADA0(Object_1442DADA0_2* pArg1, int nArg2, Object_1442DADA0_3* pArg3, int nArg4, Object_1442DADA0_1* pArg5)
{
    int nLocal1 = pArg5->p1F80->n00;
    nArg4 += pArg5->a2338[pArg5->p1F80->n02];
    pArg1->n00 = ((pArg3->n00 - pArg3->n08 - nArg4) * pArg5->n2368 + 128 >> 8) + pArg5->n2364 * (pArg3->n0C - pArg3->n10);
    pArg1->n04 = nArg2;
    memcpy(&pArg1->n0C, &pArg5->p1F80->n00, 12);
    memcpy(&pArg1->n58, pArg5->p2320, 132);
    if (nLocal1 == 4 || nLocal1 == 9)
    {
        int nLocal2 = 0;
        for (; nLocal2 < 16; ++nLocal2)
        {
            *(Object_1442DADA0_4*)&pArg1->a18[nLocal2] = *(Object_1442DADA0_4*)&pArg5->a1910[nLocal2].n00;
        }
    }
}
