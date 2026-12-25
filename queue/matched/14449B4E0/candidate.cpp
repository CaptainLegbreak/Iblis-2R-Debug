// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442D55B0;
struct Object_1443E9340;
struct Object_1443E9340_2;
struct Object_14449CCB0;
struct Object_1444A1CA0_1;
struct Object_1444A1E20;
struct Object_14449B4E0;
struct Object_14449B4E0_1;
struct Object_14449B4E0_2;
struct Object_14449B4E0_3;
struct Object_14449B4E0_4;
struct Object_14449B4E0_5;
struct Object_14449B4E0
{
    char _unk0x00[0x1080];
    unsigned char n1080;                // 0x1080
    char _unk0x1081[0xEFF];
    Object_14449B4E0_2* p1F80;          // 0x1F80
};
struct Object_14449B4E0_1
{
    char _unk0x00[0x1CC60];
    int n1CC60;                         // 0x1CC60
    char _unk0x1CC64[0x6E38];
    int n23A9C;                         // 0x23A9C
    char _unk0x23AA0[0x58];
    int n23AF8;                         // 0x23AF8
};
struct Object_14449B4E0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_14449B4E0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_14449B4E0_4
{
    char _unk0x00[0x380];
    unsigned char n380;                 // 0x380
    char _unk0x381[0x44F];
    unsigned char n7D0;                 // 0x7D0
    char _unk0x7D1[0x6F];
    unsigned char n840;                 // 0x840
    char _unk0x841[0x653];
    int nE94;                           // 0xE94
    char _unk0xE98[0x18];
    void* pEB0;                         // 0xEB0
    void* pEB8;                         // 0xEB8
    char _unk0xEC0[0x40];
    Object_14449B4E0_3* pF00;           // 0xF00
};
struct Object_14449B4E0_5
{
    unsigned char n00;                  // 0x00
};

extern void* g_000000014B8A17C8;   // 0x000000014B8A17C8
void sub_00000001442D55B0(Object_1442D55B0*, int*);   // 0x00000001442D55B0
void sub_00000001442F0980(void*, void*);   // 0x00000001442F0980
void sub_00000001443E5CE0(void*, void*);   // 0x00000001443E5CE0
void sub_00000001443E9340(Object_1443E9340_2*, Object_1443E9340*, void*);   // 0x00000001443E9340
void sub_00000001444995D0(void*);   // 0x00000001444995D0
void sub_000000014449B660(void*, void*);   // 0x000000014449B660
void sub_000000014449CCB0(void*, Object_14449CCB0*);   // 0x000000014449CCB0
void sub_00000001444A1B90(void*);   // 0x00000001444A1B90
void sub_00000001444A1CA0(Object_1444A1CA0_1*);   // 0x00000001444A1CA0
void sub_00000001444A1E20(Object_1444A1E20*);   // 0x00000001444A1E20

// 0x000000014449B4E0
int sub_000000014449B4E0(Object_14449B4E0_1* pArg1, Object_14449B4E0* pArg2, void* pArg3)
{
    Object_14449B4E0_4* pLocal2 = (Object_14449B4E0_4*)(&pArg2->n1080);
    int nLocal1;
    if (pArg1->n23AF8 && pArg1->n23A9C != 2)
    {
        sub_00000001442D55B0((Object_1442D55B0*)pArg2, &nLocal1);
    }
    else
    {
        sub_00000001443E5CE0(pArg2, &nLocal1);
    }
    if (pArg1->n1CC60 == 1)
    {
        sub_000000014449B660(pArg1, pArg2);
        sub_00000001442F0980(pArg1, pArg2);
    }
    if (pArg2->p1F80->n00 == 4)
    {
        sub_00000001444A1E20((Object_1444A1E20*)pArg2);
    }
    else
    {
        sub_00000001444A1B90(pArg2);
    }
    sub_00000001444A1CA0((Object_1444A1CA0_1*)pArg2);
    sub_000000014449CCB0(pArg1, (Object_14449CCB0*)pArg2);
    sub_00000001443E9340((Object_1443E9340_2*)pArg1, (Object_1443E9340*)pArg2, pArg3);
    if (pLocal2->pF00->n00 != 4)
    {
        sub_00000001444995D0(pLocal2);
    }
    ((void (*)(void*, void*, void*, void*, int, void*))g_000000014B8A17C8)(&((Object_14449B4E0_5*)(&pLocal2->n380))->n00, &pLocal2->n840, pLocal2->pEB0, pLocal2->pEB8, pLocal2->nE94, &pLocal2->n7D0);
    return nLocal1;
}
