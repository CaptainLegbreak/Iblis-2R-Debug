// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BCDA50;
struct Object_142BCDA50_1;
struct Object_142BCDA50_2;
struct Object_142BCDA50_3;
struct Object_142BCDA50_4;
struct Object_142BCDA50_5;
struct Object_142BCDA50_6;
struct Object_142BCDA50_7;
struct Object_142BCDA50_8;
struct Object_142BCDA50_8
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_142BCDA50_7
{
    long long n00;                          // 0x00
    float f08;                              // 0x08
};
struct Object_142BCDA50_6
{
    void* p00;                              // 0x00
    Object_142BCDA50_7* p08;                // 0x08
    int n10;                                // 0x10
    int _unk0x14;
};
struct Object_142BCDA50_5
{
    void* _unk0x00[2];
};
struct Object_142BCDA50_4
{
    void* _unk0x00[2];
};
struct Object_142BCDA50_3
{
    void* _unk0x00[2];
};
struct Object_142BCDA50_2
{
    void* _unk0x00[2];
};
struct Object_142BCDA50_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
};
struct Object_142BCDA50
{
    char _unk0x00[0x11730];
    unsigned int n11730;                    // 0x11730
    unsigned int n11734;                    // 0x11734
    char _unk0x11738[0x3F28];
    unsigned char n15660;                   // 0x15660
};

extern Object_142BCDA50_3 g_000000014797B448;   // 0x000000014797B448
void* sub_0000000141023EC0(void*, void*, void*);   // 0x0000000141023EC0
void* sub_0000000141025160(void*, void*);   // 0x0000000141025160
void* sub_0000000142CC1790(void*, void*, void*);   // 0x0000000142CC1790
void* sub_0000000142CC6010(void*);   // 0x0000000142CC6010
int sub_0000000142EF66F0(void*, int, void*, int, int);   // 0x0000000142EF66F0
void* sub_0000000142F002A0(void*, void*, unsigned int, int, int);   // 0x0000000142F002A0
void sub_00000001430C1AF0(void*, void*, unsigned char);   // 0x00000001430C1AF0

// 0x0000000142BCDA50
void sub_0000000142BCDA50(Object_142BCDA50** pArg1, Object_142BCDA50_1* pArg2, void* pArg3)
{
    void* pLocal1 = &(*pArg1)->n15660;
    sub_00000001430C1AF0(pLocal1, pArg2, 9);
    Object_142BCDA50_2 tLocal2;
    void* pLocal3 = sub_0000000141023EC0(pArg3, &tLocal2, *(void**)sub_0000000142CC6010(&(*pArg1)->n15660));
    Object_142BCDA50_3 tLocal4;
    tLocal4 = g_000000014797B448;
    Object_142BCDA50_3 tLocal5;
    tLocal5 = tLocal4;
    Object_142BCDA50_4 tLocal6;
    void* pLocal7 = sub_0000000142CC1790(pLocal3, &tLocal6, &tLocal5);
    Object_142BCDA50_5 tLocal8;
    sub_0000000141025160(pLocal7, &tLocal8);
    void* pLocal9 = pArg2->p10;
    Object_142BCDA50_6 tLocal10;
    sub_0000000142F002A0(pLocal9, &tLocal10, 16, 256, 0);
    Object_142BCDA50_7* pLocal11 = tLocal10.p08;
    Object_142BCDA50_8 tLocal12;
    tLocal12.f00 = (float)(*pArg1)->n11730;
    tLocal12.f04 = (float)(*pArg1)->n11734;
    pLocal11->n00 = *(long long*)&tLocal12;
    pLocal11->f08 = 2.1111112f;
    void* pLocal13 = pArg2->p00;
    sub_0000000142EF66F0(pLocal13, 21, tLocal10.p00, tLocal10.n10, 16);
}
