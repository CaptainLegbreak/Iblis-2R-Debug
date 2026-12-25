// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B95430;
struct Object_142B95430_1;
struct Object_142B95430_10;
struct Object_142B95430_11;
struct Object_142B95430_12;
struct Object_142B95430_13;
struct Object_142B95430_14;
struct Object_142B95430_2;
struct Object_142B95430_3;
struct Object_142B95430_4;
struct Object_142B95430_5;
struct Object_142B95430_6;
struct Object_142B95430_7;
struct Object_142B95430_8;
struct Object_142B95430_9;
struct Object_142B95430_14
{
    void* _unk0x00[3];
};
struct Object_142B95430_13
{
    void* _unk0x00[4];
};
struct Object_142B95430_12
{
    void* _unk0x00[3];
};
struct Object_142B95430_11
{
    void* _unk0x00[3];
};
struct Object_142B95430_10
{
    void* _unk0x00[3];
};
struct Object_142B95430_9
{
    void* _unk0x00[3];
};
struct Object_142B95430_8
{
    void* _unk0x00[3];
};
struct Object_142B95430_7
{
    void* _unk0x00[3];
};
struct Object_142B95430_6
{
    void* _unk0x00[3];
};
struct Object_142B95430_5
{
    void* _unk0x00[3];
};
struct Object_142B95430_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_142B95430_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_142B95430_2
{
    char _unk0x00[0x11730];
    int n11730;                             // 0x11730
    int n11734;                             // 0x11734
    int n11738;                             // 0x11738
    int n1173C;                             // 0x1173C
    int n11740;                             // 0x11740
    int n11744;                             // 0x11744
    int n11748;                             // 0x11748
    char _unk0x1174C[0x1F4];
    unsigned char n11940;                   // 0x11940
    char _unk0x11941[0xBF];
    unsigned char n11A00;                   // 0x11A00
    char _unk0x11A01[0xBF];
    unsigned char n11AC0;                   // 0x11AC0
    char _unk0x11AC1[0xBF];
    Object_142B95430_12 t11B80;             // 0x11B80
    Object_142B95430_14 t11B98;             // 0x11B98
};
struct Object_142B95430_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_142B95430
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

extern char g_000000014AFC6518[];   // 0x000000014AFC6518
int sub_0000000142B83700(void*);   // 0x0000000142B83700
void* sub_0000000142CA5AF0(void*, void*);   // 0x0000000142CA5AF0
bool sub_0000000142CC4770(void*);   // 0x0000000142CC4770
void* sub_0000000142CC8F40(void*, int);   // 0x0000000142CC8F40
void* sub_0000000142E763D0(void*, void*, void*, void*, int, int);   // 0x0000000142E763D0
void* sub_0000000142E76770(void*, void*, void*, int, int);   // 0x0000000142E76770

// 0x0000000142B95430
void sub_0000000142B95430(Object_142B95430_2* pArg1, Object_142B95430* pArg2)
{
    void* pLocal1 = pArg2->p10;
    Object_142B95430_1 tLocal2;
    tLocal2.n00 = pArg1->n11730;
    tLocal2.n04 = pArg1->n11734;
    Object_142B95430_3 tLocal3;
    tLocal3.n00 = pArg1->n11738;
    tLocal3.n04 = pArg1->n1173C;
    Object_142B95430_4 tLocal4;
    tLocal4.n00 = pArg1->n11740;
    tLocal4.n04 = pArg1->n11744;
    int nLocal5 = sub_0000000142B83700(pArg1);
    int nLocal6 = pArg1->n11748;
    if (sub_0000000142CC4770(g_000000014AFC6518))
        nLocal6 = 0;
    for (int nLocal7 = 0; nLocal7 < 8; ++nLocal7)
    {
        void* pLocal8 = sub_0000000142CC8F40(&tLocal2, nLocal7);
        void* pLocal9 = sub_0000000142CC8F40(&tLocal3, nLocal7);
        Object_142B95430_5 tLocal10;
        Object_142B95430_6 tLocal11;
        tLocal11 = *(Object_142B95430_6*)sub_0000000142E763D0(&tLocal10, pLocal1, pLocal9, pLocal8, nLocal6, nLocal5);
        Object_142B95430_6 tLocal12;
        tLocal12 = tLocal11;
        void* pLocal13 = &pArg1->n11940;
        *(Object_142B95430_6*)sub_0000000142CA5AF0(pLocal13, (void*)(long long)nLocal7) = tLocal12;
        void* pLocal14 = sub_0000000142CC8F40(&tLocal2, nLocal7);
        void* pLocal15 = sub_0000000142CC8F40(&tLocal3, nLocal7);
        Object_142B95430_7 tLocal16;
        Object_142B95430_8 tLocal17;
        tLocal17 = *(Object_142B95430_8*)sub_0000000142E763D0(&tLocal16, pLocal1, pLocal15, pLocal14, nLocal6, 0);
        Object_142B95430_8 tLocal18;
        tLocal18 = tLocal17;
        void* pLocal19 = &pArg1->n11A00;
        *(Object_142B95430_8*)sub_0000000142CA5AF0(pLocal19, (void*)(long long)nLocal7) = tLocal18;
        void* pLocal20 = sub_0000000142CC8F40(&tLocal2, nLocal7);
        Object_142B95430_9 tLocal21;
        Object_142B95430_10 tLocal22;
        tLocal22 = *(Object_142B95430_10*)sub_0000000142E76770(&tLocal21, pLocal1, pLocal20, nLocal6, 0);
        Object_142B95430_10 tLocal23;
        tLocal23 = tLocal22;
        void* pLocal24 = &pArg1->n11AC0;
        *(Object_142B95430_10*)sub_0000000142CA5AF0(pLocal24, (void*)(long long)nLocal7) = tLocal23;
    }
    Object_142B95430_11 tLocal25;
    Object_142B95430_12 tLocal26;
    tLocal26 = *(Object_142B95430_12*)sub_0000000142E76770(&tLocal25, pLocal1, (void*)*(long long*)&tLocal4, 0, 0);
    pArg1->t11B80 = tLocal26;
    Object_142B95430_13 tLocal27;
    Object_142B95430_14 tLocal28;
    tLocal28 = *(Object_142B95430_14*)sub_0000000142E76770(&tLocal27, pLocal1, (void*)*(long long*)&tLocal2, 0, 0);
    pArg1->t11B98 = tLocal28;
}
