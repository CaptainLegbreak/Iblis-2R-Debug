// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14359CB00;
struct Object_14359D450;
struct Object_14359D450_1;
struct Object_14359D450_2;
struct Object_14359D450_2
{
    char _unk0x00[0x2A8];
    unsigned char n2A8;                     // 0x2A8
};
struct Object_14359D450_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
};
struct Object_14359D450
{
    char _unk0x00[0x8];
    Object_14359D450_2* p08;                // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x17];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x17];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x7F];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x7];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x17];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x17];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x7];
    unsigned char n110;                     // 0x110
};
struct Object_14359CB00
{
    char _unk0x00[0x50];
    int n50;                                // 0x50
};

void sub_0000000140338810(void*, void*);   // 0x0000000140338810
void* sub_00000001414BFE70(void*, void*);   // 0x00000001414BFE70
void sub_00000001414C3850(void*);   // 0x00000001414C3850
void* sub_0000000142A1FE20(void*, int);   // 0x0000000142A1FE20
void* GetAllocator();   // 0x0000000143537290
void sub_000000014355F520(void*, void*, void*, float);   // 0x000000014355F520
void sub_000000014359CB00(void*, Object_14359CB00*);   // 0x000000014359CB00
void sub_000000014359F0D0(void*, void*);   // 0x000000014359F0D0
void sub_00000001435A1550(void*);   // 0x00000001435A1550
void sub_00000001435A1690(void*);   // 0x00000001435A1690
void sub_00000001435A16D0(void*);   // 0x00000001435A16D0
void* sub_00000001435A3220(void*);   // 0x00000001435A3220
void* sub_00000001435A3240(void*);   // 0x00000001435A3240
void* sub_00000001435A3260(void*);   // 0x00000001435A3260
void* sub_00000001435A3280(void*);   // 0x00000001435A3280
void* sub_00000001435A32B0(void*);   // 0x00000001435A32B0
void* sub_00000001435A32E0(void*);   // 0x00000001435A32E0
void sub_00000001435E7400();   // 0x00000001435E7400
void sub_00000001435E86B0(void*);   // 0x00000001435E86B0
void sub_00000001435E8710(void*);   // 0x00000001435E8710
void sub_0000000143666AD0(void*);   // 0x0000000143666AD0
int sub_0000000143671C20(void*);   // 0x0000000143671C20
void sub_000000014378F8B0(void*);   // 0x000000014378F8B0
bool sub_000000014378F980(void*);   // 0x000000014378F980

// 0x000000014359D450
void sub_000000014359D450(Object_14359D450* pArg1)
{
    unsigned char nLocal1 = 1;
    sub_0000000140338810(&pArg1->nD8, &nLocal1);
    void* pLocal2;
    sub_00000001414BFE70(&pLocal2, &pArg1->n18);
    void* pLocal3 = &pArg1->n50;
    Object_14359CB00** pLocal4 = (Object_14359CB00**)sub_00000001435A3240(pLocal3);
    for (Object_14359CB00** pLocal5 = (Object_14359CB00**)sub_00000001435A32B0(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        Object_14359CB00* pLocal6 = *pLocal4;
        pLocal6->n50 = 42;
        sub_000000014359CB00(pArg1, pLocal6);
    }
    sub_00000001435A1690(&pArg1->n50);
    sub_00000001414C3850(&pLocal2);
    sub_00000001435E8710(pArg1);
    if (sub_000000014378F980(&pArg1->nF0))
        sub_000000014378F8B0(&pArg1->nF0);
    void* pLocal7 = &pArg1->n110;
    Object_14359D450_1* pLocal8 = (Object_14359D450_1*)sub_00000001435A3220(pLocal7);
    for (Object_14359D450_1* pLocal9 = (Object_14359D450_1*)sub_00000001435A3280(pLocal7); pLocal8 != pLocal9; ++pLocal8)
    {
        Object_14359D450_1* pLocal10 = pLocal8;
        void** pLocal11 = (void**)(&pLocal10->n08);
        if (*pLocal11)
            sub_0000000143666AD0(*pLocal11);
    }
    sub_00000001435A1550(&pArg1->n110);
    void* pLocal12 = &pArg1->n20;
    void** pLocal13 = (void**)sub_00000001435A3260(pLocal12);
    for (void** pLocal14 = (void**)sub_00000001435A32E0(pLocal12); pLocal13 != pLocal14; ++pLocal13)
    {
        void* pLocal15 = *pLocal13;
        sub_000000014359F0D0(GetAllocator(), pLocal15);
    }
    sub_00000001435A16D0(&pArg1->n20);
    void* pLocal16 = &pArg1->n38;
    void** pLocal17 = (void**)sub_00000001435A3260(pLocal16);
    for (void** pLocal18 = (void**)sub_00000001435A32E0(pLocal16); pLocal17 != pLocal18; ++pLocal17)
    {
        void* pLocal19 = *pLocal17;
        sub_000000014359F0D0(GetAllocator(), pLocal19);
    }
    sub_00000001435A16D0(&pArg1->n38);
    sub_00000001435E86B0(pArg1);
    sub_000000014355F520(&pArg1->p08->n2A8, (void*)"download.throughput.total_bytes", sub_0000000142A1FE20(&pArg1->nD0, 5), 1.0f);
    if (pArg1->p10)
        sub_0000000143671C20(pArg1->p10);
    if (pArg1->n108)
        sub_00000001435E7400();
}
