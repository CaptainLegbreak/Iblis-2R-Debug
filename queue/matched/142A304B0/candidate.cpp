// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A310E0;
struct Object_142A316E0;
struct Object_142A316E0_1;
struct Object_142A31920;
struct Object_142A31A10;
struct Object_142A31B80;
struct Object_142A304B0;
struct Object_142A304B0_1;
struct Object_142A304B0_2;
struct Object_142A304B0_3;
struct Object_142A304B0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x7];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x7];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x7];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x27];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x37];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0x7];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x7];
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0xF];
    unsigned char nE8;                  // 0xE8
    char _unk0xE9[0x7];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0xF];
    unsigned char n100;                 // 0x100
    char _unk0x101[0x37];
    float f138;                         // 0x138
    float f13C;                         // 0x13C
    float f140;                         // 0x140
    float f144;                         // 0x144
    float f148;                         // 0x148
    float f14C;                         // 0x14C
    float f150;                         // 0x150
    float f154;                         // 0x154
};
struct Object_142A304B0_1
{
    void* _unk0x00[1];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    void* p58;                          // 0x58
    void* p60;                          // 0x60
    void* p68;                          // 0x68
};
struct Object_142A304B0_2
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
};
struct Object_142A304B0_3
{
    void* _unk0x00[8];
};

void* sub_00000001403622E0(void*);   // 0x00000001403622E0
void* sub_000000014037A6E0(void*, void*);   // 0x000000014037A6E0
bool sub_0000000140388CB0(long long, long long);   // 0x0000000140388CB0
float sub_000000014073C1A0(long long);   // 0x000000014073C1A0
void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void* sub_0000000142A21130(void*);   // 0x0000000142A21130
void* sub_0000000142A21F50(void*, void*);   // 0x0000000142A21F50
void* sub_0000000142A22170(void*);   // 0x0000000142A22170
void* sub_0000000142A310E0(Object_142A310E0*, Object_142A310E0*);   // 0x0000000142A310E0
void* sub_0000000142A31320(void*, void*, float);   // 0x0000000142A31320
void* sub_0000000142A316E0(Object_142A316E0*, Object_142A316E0_1*);   // 0x0000000142A316E0
void sub_0000000142A31800(void*, void*);   // 0x0000000142A31800
void* sub_0000000142A31920(Object_142A31920*, void*);   // 0x0000000142A31920
void* sub_0000000142A31A10(Object_142A31A10*, int);   // 0x0000000142A31A10
int sub_0000000142A31B80(Object_142A31B80*);   // 0x0000000142A31B80
int sub_0000000142A31BA0(void*);   // 0x0000000142A31BA0
void* sub_0000000142A32060(void*, void*, int);   // 0x0000000142A32060
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x0000000142A304B0
void sub_0000000142A304B0(Object_142A304B0* pArg1)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n00);
    void* pLocal2 = (void*)TIME_GetNanoseconds();
    Object_142A304B0_1 tLocal3;
    tLocal3.p08 = sub_00000001403622E0((void*)100);
    tLocal3.p10 = sub_000000014037A6E0(pLocal2, pArg1->p28);
    if (sub_0000000140388CB0((long long)tLocal3.p10, (long long)tLocal3.p08))
    {
        sub_0000000141066960(&pLocal1);
        return;
    }
    float fLocal4 = 0.100000001f;
    if (pArg1->p28 > (void*)0)
    {
        tLocal3.p18 = sub_000000014037A6E0(pLocal2, pArg1->p28);
        fLocal4 = sub_000000014073C1A0((long long)tLocal3.p18);
    }
    if (sub_0000000142A31B80((Object_142A31B80*)(&pArg1->n68)) >= sub_0000000142A31BA0(&pArg1->n68))
    {
        tLocal3.p20 = &pArg1->n68;
        tLocal3.p28 = sub_0000000142A31A10((Object_142A31A10*)tLocal3.p20, sub_0000000142A31B80((Object_142A31B80*)(&pArg1->n68)) - 1);
        sub_0000000142A31800(&pArg1->n90, tLocal3.p28);
    }
    Object_142A304B0_2 tLocal5;
    sub_0000000142A21130(&tLocal5);
    tLocal5.p00 = pLocal2;
    tLocal3.p30 = &pArg1->n38;
    sub_0000000142A21F50(&tLocal5.n08, sub_0000000142A32060(tLocal3.p30, 0, 5));
    tLocal3.p38 = &pArg1->n50;
    void* pLocal6;
    sub_0000000142A21F50(&pLocal6, sub_0000000142A32060(tLocal3.p38, 0, 5));
    tLocal3.p40 = &pArg1->n40;
    sub_0000000142A21F50(&tLocal5.n10, sub_0000000142A32060(tLocal3.p40, 0, 5));
    tLocal3.p48 = &pArg1->n58;
    void* pLocal7;
    sub_0000000142A21F50(&pLocal7, sub_0000000142A32060(tLocal3.p48, 0, 5));
    tLocal3.p50 = &pArg1->n48;
    int nLocal8;
    sub_0000000142A21F50(&nLocal8, sub_0000000142A32060(tLocal3.p50, 0, 5));
    tLocal3.p58 = &pArg1->n60;
    sub_0000000142A21F50(&tLocal3, sub_0000000142A32060(tLocal3.p58, 0, 5));
    tLocal3.p60 = &pArg1->n68;
    sub_0000000142A31920((Object_142A31920*)tLocal3.p60, &tLocal5);
    sub_0000000142A316E0((Object_142A316E0*)(&pArg1->n90), (Object_142A316E0_1*)(&tLocal5));
    sub_0000000142A316E0((Object_142A316E0*)(&pArg1->n100), (Object_142A316E0_1*)(&tLocal5));
    tLocal3.p68 = &pArg1->n90;
    Object_142A304B0_3 tLocal9;
    sub_0000000142A310E0((Object_142A310E0*)(&pArg1->nC8), (Object_142A310E0*)sub_0000000142A31320(tLocal3.p68, &tLocal9, 150.0f));
    pArg1->f138 = (float)(long long)sub_0000000142A22170(&tLocal5.n08) / 1024.0f / fLocal4;
    pArg1->f13C = (float)(long long)sub_0000000142A22170(&tLocal5.n10) / 1024.0f / fLocal4;
    pArg1->f140 = (float)(long long)sub_0000000142A22170(&pLocal6) / fLocal4;
    pArg1->f144 = (float)(long long)sub_0000000142A22170(&pLocal7) / fLocal4;
    pArg1->f148 = (float)(long long)sub_0000000142A22170(&pArg1->nD0) / 1024.0f / fLocal4;
    pArg1->f14C = (float)(long long)sub_0000000142A22170(&pArg1->nD8) / 1024.0f / fLocal4;
    pArg1->f150 = (float)(long long)sub_0000000142A22170(&pArg1->nE8) / fLocal4;
    pArg1->f154 = (float)(long long)sub_0000000142A22170(&pArg1->nF0) / fLocal4;
    pArg1->p28 = pLocal2;
    sub_0000000141066960(&pLocal1);
}
