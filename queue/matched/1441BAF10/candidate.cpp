// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441BAF10;
struct Object_1441BAF10_1;
struct Object_1441BAF10_2;
struct Object_1441BAF10_3;
struct Object_1441BAF10_4;
struct Object_1441BAF10_5;
struct Object_1441BAF10_5
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};
struct Object_1441BAF10_4
{
    char _unk0x00[0x20];
    int* ap20[1];                           // 0x20
};
struct Object_1441BAF10_3
{
    char _unk0x00[0x20];
    Object_1441BAF10_4* p20;                // 0x20
};
struct Object_1441BAF10_2
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};
struct Object_1441BAF10_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    Object_1441BAF10* p50;                  // 0x50
};
struct Object_1441BAF10
{
    Object_1441BAF10_3* p00;                // 0x00
    char _unk0x08[0x68];
    Object_1441BAF10_2* p70;                // 0x70
};

void sub_00000001441B2160(void*, void*, int);   // 0x00000001441B2160
int sub_00000001441B2510(void*, int);   // 0x00000001441B2510
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001441B9A90(void*, void*);   // 0x00000001441B9A90

// 0x00000001441BAF10
int sub_00000001441BAF10(void* pArg1, Object_1441BAF10_1* pArg2, Object_1441BAF10_5* pArg3)
{
    Object_1441BAF10* pLocal1 = pArg2->p50;
    Object_1441BAF10_2* pLocal2 = pLocal1->p70;
    Object_1441BAF10_3* pLocal3 = pLocal1->p00;
    Object_1441BAF10_4* pLocal4 = pLocal3->p20;
    void* pLocal5 = &pArg2->n08;
    int nLocal6 = sub_00000001441B9A90(pArg1, pArg2);
    if (nLocal6 != 0)
        return nLocal6;
    sub_00000001441B2160(pLocal5, pArg3->p00, pArg3->n08);
    if (sub_00000001441B2510(pLocal5, 1))
        return -135;
    int nLocal7 = sub_00000001441B2510(pLocal5, pLocal2->n18);
    if (nLocal7 == -1)
        return -136;
    pArg2->n38 = nLocal7;
    pArg2->n2C = *pLocal4->ap20[nLocal7];
    if (pArg2->n2C != 0)
    {
        pArg2->n28 = sub_00000001441B2510(pLocal5, 1);
        pArg2->n30 = sub_00000001441B2510(pLocal5, 1);
        if (pArg2->n30 == -1)
            return -136;
    }
    else
    {
        pArg2->n28 = 0;
        pArg2->n30 = 0;
    }
    pArg2->p40 = pArg3->p18;
    pArg2->p48 = pArg3->p20;
    pArg2->n3C = pArg3->n10;
    pArg2->n34 = 0;
    pArg2->p00 = nullptr;
    return 0;
}
