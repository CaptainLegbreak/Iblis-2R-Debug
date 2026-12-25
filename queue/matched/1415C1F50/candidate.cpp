// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416D5F80_4;
struct Object_1415C1F50;
struct Object_1415C1F50_1;
struct Object_1415C1F50_2;
struct Object_1415C1F50_3;
struct Object_1415C1F50_4;
struct Object_1415C1F50_3;
struct Object_1415C1F50
{
    char _unk0x00[0x218];
    unsigned char n218;                 // 0x218
    char _unk0x219[0x2F];
    unsigned char n248;                 // 0x248
    char _unk0x249[0x2F];
    int n278;                           // 0x278
    int n27C;                           // 0x27C
    int n280;                           // 0x280
    int n284;                           // 0x284
    int n288;                           // 0x288
    char _unk0x28C[0x4];
    void* p290;                         // 0x290
    unsigned char n298;                 // 0x298
    char _unk0x299[0x7];
    unsigned char n2A0;                 // 0x2A0
    char _unk0x2A1[0xF];
    unsigned char n2B0;                 // 0x2B0
    char _unk0x2B1[0xF];
    unsigned char n2C0;                 // 0x2C0
    char _unk0x2C1[0xF];
    unsigned char n2D0;                 // 0x2D0
    char _unk0x2D1[0xF];
    unsigned char n2E0;                 // 0x2E0
};
struct Object_1415C1F50_1
{
    void* p00;                          // 0x00
};
struct Object_1415C1F50_2
{
    long long _unk0x00[1];
};
struct Object_1415C1F50_3
{
    long long _unk0x00[2];
};
struct Object_1415C1F50_4
{
    void* _unk0x00[2];
};

extern char g_000000014AAE51B8[];   // 0x000000014AAE51B8
void* sub_00000001404AAC70(void*, void*);   // 0x00000001404AAC70
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000140600FA0(void*, void*);   // 0x0000000140600FA0
void sub_00000001415C1430(void*, void*);   // 0x00000001415C1430
void* sub_00000001415C2CC0(void*, void*);   // 0x00000001415C2CC0
void* sub_00000001416D5F80(Object_1416D5F80_4*, int, int);   // 0x00000001416D5F80

// 0x00000001415C1F50
void* sub_00000001415C1F50(Object_1415C1F50* pArg1, void* pArg2, int nArg3, Object_1415C1F50_1* pArg4, unsigned char nArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9, void* pArg10, unsigned char nArg11)
{
    void* pLocal1 = pArg1;
    sub_00000001415C1430(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n218;
    sub_00000001404AAC70(pLocal2, g_000000014AAE51B8);
    void* pLocal3 = &pArg1->n248;
    sub_00000001404AAC70(pLocal3, g_000000014AAE51B8);
    pArg1->n278 = nArg3;
    pArg1->n27C = 255;
    pArg1->n280 = 255;
    pArg1->n284 = 255;
    pArg1->n288 = 255;
    *(Object_1415C1F50_2*)&pArg1->p290 = *(Object_1415C1F50_2*)&pArg4->p00;
    pArg1->n298 = nArg5;
    void* pLocal4 = &pArg1->n2A0;
    sub_0000000140600FA0(pLocal4, pArg7);
    void* pLocal5 = &pArg1->n2B0;
    sub_0000000140600FA0(pLocal5, pArg8);
    void* pLocal6 = &pArg1->n2C0;
    sub_0000000140600FA0(pLocal6, pArg9);
    void* pLocal7 = &pArg1->n2D0;
    sub_0000000140600FA0(pLocal7, pArg10);
    pArg1->n2E0 = nArg11;
    sub_00000001415C2CC0(&pArg1->n218, pArg6);
    sub_00000001415C2CC0(&pArg1->n248, g_000000014AAE51B8);
    Object_1415C1F50_3 tLocal9;
    Object_1415C1F50_4 tLocal8;
    tLocal9 = *(Object_1415C1F50_3*)sub_00000001416D5F80((Object_1416D5F80_4*)(&tLocal8), pArg1->n278, 5);
    *(Object_1415C1F50_3*)(&pArg1->n27C) = tLocal9;
    return pArg1;
}
