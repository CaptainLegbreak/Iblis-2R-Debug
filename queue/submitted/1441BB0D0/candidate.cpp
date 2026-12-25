// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441BB0D0;
struct Object_1441BB0D0_1;
struct Object_1441BB0D0_2;
struct Object_1441BB0D0_3;
struct Object_1441BB0D0_3
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};
struct Object_1441BB0D0_2
{
    void* _unk0x00[5];
};
struct Object_1441BB0D0_1
{
    char _unk0x00[0x20];
    Object_1441BB0D0* p20;                  // 0x20
};
struct Object_1441BB0D0
{
    int an00[1];                            // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x14];
    int* ap20[1];                           // 0x20
};

void sub_00000001441B2160(void*, void*, int);   // 0x00000001441B2160
int sub_00000001441B2510(void*, int);   // 0x00000001441B2510

// 0x00000001441BB0D0
int sub_00000001441BB0D0(Object_1441BB0D0_1* pArg1, Object_1441BB0D0_3* pArg2)
{
    Object_1441BB0D0* pLocal1 = pArg1->p20;
    Object_1441BB0D0_2 tLocal2;
    sub_00000001441B2160(&tLocal2, pArg2->p00, pArg2->n08);
    if (sub_00000001441B2510(&tLocal2, 1))
        return -135;
    int nLocal3 = 0;
    int nLocal4 = pLocal1->n08;
    while (nLocal4 > 1)
    {
        ++nLocal3;
        nLocal4 >>= 1;
    }
    int nLocal5 = sub_00000001441B2510(&tLocal2, nLocal3);
    if (nLocal5 == -1)
        return -136;
    return pLocal1->an00[*pLocal1->ap20[nLocal5]];
}
