// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_142CC0070;
struct Object_1430C0550_Arg11;
struct Object_1430C0770;
struct Object_1430C0770_Arg12;
struct Object_1431345E0;
struct Object_1431345E0_1;
struct Object_1431345E0_10;
struct Object_1431345E0_11;
struct Object_1431345E0_12;
struct Object_1431345E0_13;
struct Object_1431345E0_14;
struct Object_1431345E0_15;
struct Object_1431345E0_16;
struct Object_1431345E0_2;
struct Object_1431345E0_3;
struct Object_1431345E0_4;
struct Object_1431345E0_5;
struct Object_1431345E0_6;
struct Object_1431345E0_7;
struct Object_1431345E0_8;
struct Object_1431345E0_9;
struct Object_1430C0770_Arg12
{
    char _unk0x00[0x10];
};
struct Object_1430C0550_Arg11
{
    char _unk0x00[0x10];
};
struct Object_1431345E0_16
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1431345E0_15
{
    void* _unk0x00[5];
};
struct Object_1431345E0_14
{
    char _unk0x00[0x10];
};
struct Object_1431345E0_13
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1431345E0_12
{
    void* _unk0x00[5];
};
struct Object_1431345E0_11
{
    char _unk0x00[0x10];
};
struct Object_1431345E0_10
{
    char _unk0x00[0x1D8];
    int n1D8;                               // 0x1D8
    int n1DC;                               // 0x1DC
    char _unk0x1E0[0x4];
    unsigned char n1E4;                     // 0x1E4
};
struct Object_1431345E0_9
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1431345E0_8
{
    char _unk0x00[0x1E4];
    unsigned char n1E4;                     // 0x1E4
};
struct Object_1431345E0_7
{
    void* _unk0x00[5];
};
struct Object_1431345E0_6
{
    char _unk0x00[0x10];
};
struct Object_1431345E0_5
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_1431345E0_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1431345E0_3
{
    char _unk0x00[0x1E4];
    unsigned char n1E4;                     // 0x1E4
};
struct Object_1431345E0_2
{
    void* _unk0x00[5];
};
struct Object_1431345E0
{
    char _unk0x00[0x10];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_1430C0770
{
    char _unk0x00[0x3A8];
};
struct Object_1431345E0_1
{
    char _unk0x00[0xC0];
    Object_1431345E0_3* pC0;                // 0xC0
    char _unk0xC8[0x8];
    Object_1431345E0_8* pD0;                // 0xD0
    Object_1431345E0_10* pD8;               // 0xD8
    char _unk0xE0[0x758];
    unsigned char n838;                     // 0x838
    char _unk0x839[0x3A7];
    unsigned char nBE0;                     // 0xBE0
    char _unk0xBE1[0x3A7];
    unsigned char nF88;                     // 0xF88
    char _unk0xF89[0x3A7];
    Object_1430C0770 at1330[1];             // 0x1330
    char _unk0x16D8[0xB00];
    unsigned char n21D8;                    // 0x21D8
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
int sub_0000000141023070(int, int);   // 0x0000000141023070
void* sub_0000000142BC15C0(void*, void*);   // 0x0000000142BC15C0
void* sub_0000000142CC0070(Object_142CC0070*, void*, float, int);   // 0x0000000142CC0070
void sub_00000001430C0550(void*, void*, void*, int, unsigned char, unsigned char, void*, void*, unsigned char, void*, Object_1430C0550_Arg11, unsigned char, unsigned char);   // 0x00000001430C0550
void* sub_00000001430C0770(Object_1430C0770*, void*, void*, int, int, unsigned char, unsigned char, void*, void*, unsigned char, void*, Object_1430C0770_Arg12, unsigned char, unsigned char);   // 0x00000001430C0770
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_0000000143136D10(void*, void*);   // 0x0000000143136D10
void* sub_0000000143137310(void*, void*);   // 0x0000000143137310

// 0x00000001431345E0
void sub_00000001431345E0(Object_1431345E0_1* pArg1, Object_1431345E0_5* pArg2, int nArg3, int nArg4)
{
    Object_1431345E0 tLocal1 = {};
    void* pLocal2 = &pArg1->n838;
    Object_1431345E0_2 tLocal3;
    Object_1431345E0_2* pLocal4 = &tLocal3;
    void* pLocal5 = sub_0000000142BC15C0(pLocal4, (void*)sub_0000000142CC0070);
    unsigned char nLocal6 = pArg1->pC0->n1E4;
    int nLocal7 = sub_0000000141023070(sub_0000000141023070(4, 1), 8);
    Object_1431345E0_4 tLocal8;
    tLocal8.n00 = nArg3;
    tLocal8.n04 = nArg4;
    long long nLocal9 = *(long long*)&tLocal8;
    long long nLocal10 = nLocal9;
    long long nLocal11 = nLocal10;
    void* pLocal12 = pArg2->p10;
    sub_00000001430C0550(pLocal2, pLocal12, (void*)nLocal11, nLocal7, 9, nLocal6, &pArg1->n21D8, (void*)"SMAA Previous Color", 2, pLocal5, *(Object_1430C0550_Arg11*)(&tLocal1), 1, 0);
    Object_1431345E0_6 tLocal13 = {};
    void* pLocal14 = &pArg1->nBE0;
    Object_1431345E0_7 tLocal15;
    Object_1431345E0_7* pLocal16 = &tLocal15;
    void* pLocal17 = sub_0000000142BC15C0(pLocal16, (void*)sub_0000000142CC0070);
    unsigned char nLocal18 = pArg1->pD0->n1E4;
    int nLocal19 = sub_0000000141023070(sub_0000000141023070(4, 1), 8);
    Object_1431345E0_9 tLocal20;
    tLocal20.n00 = nArg3;
    tLocal20.n04 = nArg4;
    long long nLocal21 = *(long long*)&tLocal20;
    long long nLocal22 = nLocal21;
    long long nLocal23 = nLocal22;
    void* pLocal24 = pArg2->p10;
    sub_00000001430C0550(pLocal14, pLocal24, (void*)nLocal23, nLocal19, 9, nLocal18, &pArg1->n21D8, (void*)"SMAA Previous Depth", 2, pLocal17, *(Object_1430C0550_Arg11*)(&tLocal13), 1, 0);
    void* pLocal25;
    sub_0000000143137310(&pLocal25, pArg1->pD8);
    Object_1431345E0_11 tLocal26 = {};
    void* pLocal27 = &pArg1->nF88;
    Object_1431345E0_12 tLocal28;
    Object_1431345E0_12* pLocal29 = &tLocal28;
    void* pLocal30 = sub_0000000143136D10(pLocal29, pLocal25);
    unsigned char nLocal31 = pArg1->pD8->n1E4;
    int nLocal32 = sub_0000000141023070(sub_0000000141023070(4, 1), 8);
    Object_1431345E0_13 tLocal33;
    tLocal33.n00 = pArg1->pD8->n1D8;
    tLocal33.n04 = pArg1->pD8->n1DC;
    long long nLocal34 = *(long long*)&tLocal33;
    long long nLocal35 = nLocal34;
    long long nLocal36 = nLocal35;
    void* pLocal37 = pArg2->p10;
    sub_00000001430C0550(pLocal27, pLocal37, (void*)nLocal36, nLocal32, 9, nLocal31, &pArg1->n21D8, (void*)"SMAA Previous Velocity", 2, pLocal30, *(Object_1430C0550_Arg11*)(&tLocal26), 1, 0);
    for (unsigned int nLocal38 = 0; nLocal38 < 4; ++nLocal38)
    {
        Object_1431345E0_14 tLocal39 = {};
        Object_1430C0770* pLocal40 = &pArg1->at1330[(int)nLocal38];
        Object_1431345E0_15 tLocal41;
        Object_1431345E0_15* pLocal42 = &tLocal41;
        void* pLocal43 = sub_0000000142BC15C0(pLocal42, (void*)sub_0000000142CC0070);
        Buffer tLocal44;
        void* pLocal45 = InlineString16(&tLocal44);
        void* pLocal46 = sub_000000014033DC20(sub_00000001404109E0(pLocal45, (void*)"SMAA Luma History %d", nLocal38));
        int nLocal47 = sub_0000000141023070(4, 1);
        Object_1431345E0_16 tLocal48;
        tLocal48.n00 = nArg3;
        tLocal48.n04 = nArg4;
        long long nLocal49 = *(long long*)&tLocal48;
        long long nLocal50 = nLocal49;
        long long nLocal51 = nLocal50;
        void* pLocal52 = pArg2->p10;
        sub_00000001430C0770(pLocal40, pLocal52, (void*)nLocal51, nLocal38, nLocal47, 1, 1, &pArg1->n21D8, pLocal46, 2, pLocal43, *(Object_1430C0770_Arg12*)(&tLocal39), 1, 0);
        FreeBuffer(tLocal44);
    }
}
