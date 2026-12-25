// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_143C81DF0_1;
struct Object_143CC8220_1;
struct Object_143CC8220_2;
struct Object_143CD7190;
struct Object_143CD7190_1;
struct Object_143CCB290;
struct Object_143CCB290_1;
struct Object_143CCB290_2;
struct Object_143CCB290_3;
struct Object_143CCB290_4;
struct Object_143CCB290_5;
struct Object_143CCB290_6;
struct Object_143CCB290_7;
struct Object_143CCB290_8;
struct Object_143CCB290_9;
struct Object_143CCB290_10;
struct Object_143CCB290_11;
struct Object_143CCB290_12;
struct Object_143CCB290_12;
struct Object_143CCB290_14;
struct Object_143CCB290_15;
struct Object_143CCB290_16;
struct Object_143CCB290_17;
struct Object_143CCB290_1
{
    long long _unk0x00[3610];
};
struct Object_143CCB290
{
    char _unk0x00[0xBBF8];
    unsigned char nBBF8;                // 0xBBF8
    char _unk0xBBF9[0xF];
    Object_143CCB290_1 aBC08[5];
    char _unk0x2F018[0x20];
    unsigned char n2F038;               // 0x2F038
    char _unk0x2F039[0x21F];
    Object_143CCB290_17* p2F258;        // 0x2F258
};
struct Object_143CCB290_2
{
    char _unk0x00[0x50];
    int n50;                            // 0x50
    char _unk0x54[0x9C];
};
struct Object_143CCB290_4
{
    long long _unk0x00[30];
};
struct Object_143CCB290_3
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    Object_143CCB290_9* p10;            // 0x10
    char _unk0x18[0x8];
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
    char _unk0x29[0xA7];
    Object_143CCB290_4 aD0[1];
};
struct Object_143CCB290_5
{
    void* p00;                          // 0x00
};
struct Object_143CCB290_6
{
    long long _unk0x00[1];
};
struct Object_143CCB290_7
{
    long long _unk0x00[5];
};
struct Object_143CCB290_8
{
    void* p00;                          // 0x00
    long long a08[6];
};
struct Object_143CCB290_9
{
    char _unk0x00[0x78];
    unsigned char n78;                  // 0x78
};
struct Object_143CCB290_10
{
    void* _unk0x00[7];
};
struct Object_143CCB290_11
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int _unk0x0C;
};
struct Object_143CCB290_12
{
    void* _unk0x00[2];
};
struct Object_143CCB290_14
{
    long long _unk0x00[5];
};
struct Object_143CCB290_15
{
    long long _unk0x00[5];
};
struct Object_143CCB290_16
{
    void* p00;                          // 0x00
};
struct Object_143CCB290_17
{
    char _unk0x00[0xF0];
    unsigned char nF0;                  // 0xF0
};

extern char g_00000001485CCDAB[];   // 0x00000001485CCDAB
extern char g_00000001485CCE29[];   // 0x00000001485CCE29
extern char g_000000014B79D308[];   // 0x000000014B79D308
extern void* g_000000014B79D468;   // 0x000000014B79D468
extern void* g_000000014B79D470;   // 0x000000014B79D470
// iblis: differs the object is seen here through a placeholder type of this unit
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001403981F0(void*);   // 0x00000001403981F0
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void sub_0000000143C81DF0(Object_143C81DF0_1*, void*, void*);   // 0x0000000143C81DF0
int sub_0000000143CC8220(Object_143CC8220_2*, Object_143CC8220_1*, unsigned char, void*);   // 0x0000000143CC8220
void sub_0000000143CCB660(void*, void*, void*, int, void*);   // 0x0000000143CCB660
void sub_0000000143CCE8E0(void*, void*);   // 0x0000000143CCE8E0
void* sub_0000000143CCEEF0(void*, void*);   // 0x0000000143CCEEF0
void* sub_0000000143CD1020(void*);   // 0x0000000143CD1020
void* sub_0000000143CD29A0(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000143CD29A0
void sub_0000000143CD6AB0(void*);   // 0x0000000143CD6AB0
void* sub_0000000143CD7190(Object_143CD7190*, Object_143CD7190_1*);   // 0x0000000143CD7190
void* sub_0000000143CDABB0(void*);   // 0x0000000143CDABB0
void sub_0000000143CDDA50(void*, void*);   // 0x0000000143CDDA50
void sub_0000000143CDDF20(void*, void*);   // 0x0000000143CDDF20
void sub_0000000143CDE090(void*, void*);   // 0x0000000143CDE090
void sub_0000000144881D70(void*, void*, void*, void*);   // 0x0000000144881D70
void sub_0000000144BCD200(void*);   // 0x0000000144BCD200
void sub_0000000144BCD250(void*);   // 0x0000000144BCD250

// 0x0000000143CCB290
void sub_0000000143CCB290(Object_143CCB290* pArg1, unsigned long long nArg2, Object_143CCB290_16* pArg3)
{
    Object_143CCB290_3* pLocal1 = (Object_143CCB290_3*)(&pArg1->aBC08[nArg2 % 5]);
    unsigned long long nLocal2 = 0;
    for (; nLocal2 < 120; ++nLocal2)
    {
        ((Object_143CCB290_2*)pLocal1)[nLocal2].n50 = 1;
        sub_0000000143CCEEF0(&pLocal1->aD0[nLocal2], (void*)"");
    }
    void* pLocal3;
    *(Object_143CCB290_6*)&pLocal1->p00 = *(Object_143CCB290_6*)&((Object_143CCB290_5*)sub_00000001403981F0(&pLocal3))->p00;
    pLocal1->p10 = (Object_143CCB290_9*)(nArg2 * 120);
    sub_0000000143CD7190((Object_143CD7190*)(&pLocal1->n28), (Object_143CD7190_1*)pArg3);
    pLocal1->p20 = 0;
    pLocal1->n08 = 0;
    if (!pArg1->n2F038)
    {
        Object_143CCB290_7 tLocal4;
        InlineString16(&tLocal4);
        if (sub_0000000143CC8220((Object_143CC8220_2*)pArg1, (Object_143CC8220_1*)pArg3, 0, &tLocal4) == 3)
        {
            void* pLocal5 = sub_0000000143CD1020(pArg1->p2F258);
            Object_143CCB290_8 tLocal6;
            sub_0000000144BCD200(&tLocal6.a08);
            sub_0000000143CDE090(&tLocal6.a08, pLocal1->p10);
            sub_0000000143CDDA50(&tLocal6.a08, &pLocal1->p10->n78);
            sub_0000000143CDDF20(&tLocal6.a08, &tLocal4);
            Object_143CCB290_10 tLocal8;
            void* pLocal7 = &tLocal8;
            Object_143CCB290_11 tLocal9;
            tLocal9.p00 = (void*)sub_0000000143CCB660;
            tLocal9.n08 = 0;
            Object_143CCB290_12 tLocal10;
            tLocal10 = *(Object_143CCB290_12*)(&tLocal9);
            void* pLocal11 = pArg1;
            Object_143CCB290_14 tLocal12;
            sub_0000000143CCE8E0(&tLocal12, sub_0000000143CD29A0(pLocal7, &tLocal10, &pLocal11, pArg3, &nArg2, g_00000001485CCDAB, g_00000001485CCE29));
            sub_0000000144881D70(pLocal5, &tLocal6.a08, sub_0000000143CDABB0(pArg1->p2F258), &tLocal12);
            sub_0000000143CD6AB0(&tLocal12);
            pArg1->nBBF8 = 1;
            pLocal1->n08 = 2;
            sub_0000000144BCD250(&tLocal6.a08);
        }
        else
        {
            if (pArg1->p2F258)
            {
                Object_143CCB290_15 tLocal13;
                InlineString16(&tLocal13);
                sub_00000001404109E0(&tLocal13, (void*)"Failed to make leaderboard for season %zu", pArg3->p00);
                void* pLocal14 = &pArg1->p2F258->nF0;
                sub_0000000143C81DF0((Object_143C81DF0_1*)pLocal14, (void*)4, &tLocal13);
                FreeBuffer(*(Buffer*)(&tLocal13));
            }
        }
        FreeBuffer(*(Buffer*)(&tLocal4));
        return;
    }
    g_000000014B79D468 = pLocal1->p10;
    sub_0000000143CD7190((Object_143CD7190*)g_000000014B79D308, (Object_143CD7190_1*)pArg3);
    g_000000014B79D470 = pLocal1->p00;
    pArg1->nBBF8 = 1;
    pLocal1->n08 = 2;
}
