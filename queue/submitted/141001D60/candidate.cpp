// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101B870;
struct Object_142EF6D20;
struct Object_141001D60;
struct Object_141001D60_1;
struct Object_141001D60_2;
struct Object_141001D60_3;
struct Object_141001D60_4;
struct Object_141001D60_5;
struct Object_141001D60
{
    char _unk0x00[0x40];
    int n40;                            // 0x40
    char _unk0x44[0x1C];
};
struct Object_141001D60_1
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_141001D60_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_141001D60_3
{
    char _unk0x00[0xC];
    float f0C;                          // 0x0C
};
struct Object_141001D60_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
};
struct Object_141001D60_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

void* sub_0000000140FFCEB0();   // 0x0000000140FFCEB0
void* sub_0000000141004310();   // 0x0000000141004310
int sub_0000000141009990(int);   // 0x0000000141009990
float sub_0000000141009A20(int);   // 0x0000000141009A20
void sub_000000014100D1F0(void*, int, int, void*, void*, unsigned char);   // 0x000000014100D1F0
void* sub_000000014101B870(Object_14101B870*);   // 0x000000014101B870
void sub_0000000141419440(void*);   // 0x0000000141419440
float sub_0000000142EF6D20(Object_142EF6D20*, void*);   // 0x0000000142EF6D20

// 0x0000000141001D60
void sub_0000000141001D60(void* pArg1, int nArg2, int nArg3, Object_141001D60_5* pArg4, int nArg5)
{
    Object_141001D60 tLocal1;
    sub_000000014101B870((Object_14101B870*)(&tLocal1));
    tLocal1.n40 = sub_0000000141009990(nArg5);
    Object_141001D60_1* pLocal2 = (Object_141001D60_1*)(&tLocal1);
    Object_141001D60_2* pLocal3 = (Object_141001D60_2*)pLocal2;
    void* pLocal4 = &pLocal2->n40;
    for (; pLocal3 != pLocal4; pLocal3 = (Object_141001D60_2*)(&pLocal3->n10))
    {
        Object_141001D60_3* pLocal5 = (Object_141001D60_3*)pLocal3;
        pLocal5->f0C = sub_0000000141009A20(nArg5);
    }
    void* pLocal6 = sub_0000000140FFCEB0();
    Object_141001D60_4 tLocal7;
    if (pArg4)
    {
        tLocal7.n00 = pArg4->n00;
        tLocal7.n04 = pArg4->n08;
        tLocal7.n08 = pArg4->n04 - pArg4->n00;
        tLocal7.n0C = pArg4->n0C - pArg4->n08;
        sub_0000000141419440(&tLocal7);
        sub_0000000142EF6D20((Object_142EF6D20*)pLocal6, &tLocal7);
    }
    sub_000000014100D1F0(pArg1, nArg2, nArg3, 0, &tLocal1, 0);
    tLocal7.n10 = 0;
    tLocal7.n14 = 0;
    double fLocal8;
    *(void**)&fLocal8 = sub_0000000141004310();
    tLocal7.n18 = (int)(long long)(*(float*)&*(int*)((char*)&fLocal8 + 0));
    tLocal7.n1C = (int)(long long)(*(float*)&*(int*)((char*)&fLocal8 + 4));
    sub_0000000141419440(&tLocal7.n10);
    sub_0000000142EF6D20((Object_142EF6D20*)pLocal6, &tLocal7.n10);
}
