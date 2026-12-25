// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418BF480;
struct Object_1418BF480_1;
struct Object_1418BF480_2;
struct Object_1418BF480_3;
struct Object_1418BF480_4;
struct Object_1418BF480_5;
struct Object_1418BF480_5
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1418BF480_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
};
struct Object_1418BF480_3
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
};
struct Object_1418BF480_2
{
    char _unk0x00[0x3C];
    int n3C;                                // 0x3C
};
struct Object_1418BF480_1
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
};
struct Object_1418BF480
{
    char _unk0x00[0x500];
    unsigned char n500;                     // 0x500
    char _unk0x501[0x1F];
    unsigned char n520;                     // 0x520
    char _unk0x521[0x107];
    unsigned char n628;                     // 0x628
    char _unk0x629[0x8F];
    unsigned char n6B8;                     // 0x6B8
};

void sub_00000001418230A0(void*, void*);   // 0x00000001418230A0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001418250F0(void*, int);   // 0x00000001418250F0
void* sub_000000014182F690(void*, int);   // 0x000000014182F690
void sub_00000001418A2C60(void*, void*, void*, unsigned char);   // 0x00000001418A2C60

// 0x00000001418BF480
void sub_00000001418BF480(Object_1418BF480_1* pArg1, Object_1418BF480* pArg2)
{
    if (pArg2->n500)
    {
        void* pLocal1 = &pArg2->n520;
        sub_00000001418230A0(pLocal1, pArg2);
        pArg2->n500 = 0;
    }
    void* pLocal3;
    for (int nLocal2 = pArg1->n24; nLocal2 != -1; pLocal3 = &pArg2->n628, nLocal2 = ((Object_1418BF480_2*)sub_00000001418250F0(pLocal3, nLocal2))->n3C)
    {
        void* pLocal4 = &pArg2->n628;
        Object_1418BF480_3* pLocal5 = (Object_1418BF480_3*)sub_00000001418250F0(pLocal4, nLocal2);
        int nLocal6 = pLocal5->n30;
        while (nLocal6 != -1)
        {
            void* pLocal7 = &pArg2->n6B8;
            Object_1418BF480_4* pLocal8 = (Object_1418BF480_4*)sub_000000014182F690(pLocal7, nLocal6 >> 1);
            sub_00000001418A2C60(pLocal8, pArg2, nullptr, 0);
            Object_1418BF480_5* pLocal9 = (Object_1418BF480_5*)(&(&pLocal8[nLocal6 & 1] + 1)->n08);
            nLocal6 = pLocal9->n08;
        }
    }
}
