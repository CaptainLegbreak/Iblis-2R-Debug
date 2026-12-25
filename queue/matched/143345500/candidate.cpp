// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143345500;
struct Object_143345500_1;
struct Object_143345500_2;
struct Object_143345500_3;
struct Object_143345500_4;
struct Object_143345500_4
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3];
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
};
struct Object_143345500_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
};
struct Object_143345500_2
{
    char _unk0x00[0x10];
    Object_143345500* p10;                  // 0x10
};
struct Object_143345500_1
{
    char _unk0x00[0xC0];
    Object_143345500* pC0;                  // 0xC0
};
struct Object_143345500
{
    char _unk0x00[0x18];
    unsigned int n18;                       // 0x18
    char _unk0x1C[0x14];
    Object_143345500_3* p30;                // 0x30
};

void* sub_000000014330A1B0(void*, int);   // 0x000000014330A1B0
void* sub_000000014330A750(void*, int);   // 0x000000014330A750

// 0x0000000143345500
void sub_0000000143345500(Object_143345500_1* pArg1, Object_143345500* pArg2)
{
    Object_143345500* pLocal1 = pArg2;
    pArg1->pC0 = pLocal1;
    Object_143345500_2* pLocal2 = (Object_143345500_2*)sub_000000014330A1B0(pArg1, 46);
    pLocal2->p10 = pLocal1;
    Object_143345500_3* pLocal3 = pLocal1->p30;
    for (Object_143345500_3* pLocal4 = &pLocal1->p30[(unsigned long long)pLocal1->n18]; pLocal3 != pLocal4; ++pLocal3)
    {
        Object_143345500_4* pLocal5 = (Object_143345500_4*)sub_000000014330A750(pArg1, 28);
        pLocal5->n10 = pLocal3->n00;
        pLocal5->n14 = pLocal3->n04;
        pLocal5->n18 = 1;
        pLocal5->p20 = &pLocal3->n08;
    }
}
