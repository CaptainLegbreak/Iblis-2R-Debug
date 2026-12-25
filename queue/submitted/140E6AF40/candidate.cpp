// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C941A0_1;
struct Object_140E6AF40;
struct Object_140E6AF40_1;
struct Object_140E6AF40_2;
struct Object_140E6AF40_3;
struct Object_140E6AF40_4;
struct Object_140E6AF40_5;
struct Object_140E6AF40_5
{
    void* _unk0x00[4];
};
struct Object_140E6AF40_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x787];
};
struct Object_140E6AF40_3
{
    void* _unk0x00[4];
};
struct Object_140E6AF40_2
{
    void* _unk0x00[4];
};
struct Object_140E6AF40_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x87];
};
struct Object_140E6AF40
{
    char _unk0x00[0x5830];
    unsigned char n5830;                    // 0x5830
    char _unk0x5831[0x1F07];
    unsigned char n7738;                    // 0x7738
};

void* sub_0000000140C820E0(void*);   // 0x0000000140C820E0
void* sub_0000000140C94130(void*);   // 0x0000000140C94130
void* sub_0000000140C94150(void*);   // 0x0000000140C94150
void* sub_0000000140C94170(void*);   // 0x0000000140C94170
void* sub_0000000140C941A0(Object_140C941A0_1*);   // 0x0000000140C941A0
void sub_0000000140E6FCC0(void*);   // 0x0000000140E6FCC0
void sub_0000000140E6FDC0(void*);   // 0x0000000140E6FDC0
void* sub_0000000140E70020(void*, void*, void*);   // 0x0000000140E70020
void* sub_0000000140E702C0(void*, void*, void*);   // 0x0000000140E702C0
void sub_0000000140E71000(void*, void*);   // 0x0000000140E71000

// 0x0000000140E6AF40
void sub_0000000140E6AF40(Object_140E6AF40* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140E6FCC0(pArg2);
    sub_0000000140E6FDC0(pArg3);
    sub_0000000140E71000(pArg3, sub_0000000140C820E0(&pArg1->n5830));
    void* pLocal1 = &pArg1->n5830;
    Object_140E6AF40_1* pLocal2 = (Object_140E6AF40_1*)sub_0000000140C94130(pLocal1);
    for (Object_140E6AF40_1* pLocal3 = (Object_140E6AF40_1*)sub_0000000140C94170(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_140E6AF40_1* pLocal4 = pLocal2;
        Object_140E6AF40_2 tLocal5;
        sub_0000000140E70020(pArg2, &tLocal5, &pLocal4->n08);
        Object_140E6AF40_3 tLocal6;
        sub_0000000140E702C0(pArg3, &tLocal6, &pLocal4->n00);
    }
    Object_140C941A0_1* pLocal7 = (Object_140C941A0_1*)(&pArg1->n7738);
    Object_140E6AF40_4* pLocal8 = (Object_140E6AF40_4*)sub_0000000140C94150(pLocal7);
    for (Object_140E6AF40_4* pLocal9 = (Object_140E6AF40_4*)sub_0000000140C941A0(pLocal7); pLocal8 != pLocal9; ++pLocal8)
    {
        Object_140E6AF40_4* pLocal10 = pLocal8;
        Object_140E6AF40_5 tLocal11;
        sub_0000000140E70020(pArg2, &tLocal11, &pLocal10->n08);
    }
}
