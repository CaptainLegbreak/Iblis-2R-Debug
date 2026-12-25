// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140615610;
struct Object_14160E110;
struct Object_141603D80;
struct Object_141603D80_1;
struct Object_141603D80_2;
struct Object_141603D80
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7B];
    int n8C;                            // 0x8C
    unsigned char n90;                  // 0x90
    char _unk0x91[0x27];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x27];
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0x2F];
};
struct Object_141603D80_1
{
    char _unk0x00[0x58C];
    int n58C;                           // 0x58C
    char _unk0x590[0x1F0];
    int n780;                           // 0x780
    char _unk0x784[0x474];
    unsigned char nBF8;                 // 0xBF8
};
struct Object_141603D80_2
{
    void* _unk0x00[2];
};

void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_00000001408F4AF0(void*);   // 0x00000001408F4AF0
void* sub_0000000140FC22D0(void*, void*);   // 0x0000000140FC22D0
void sub_000000014160C550(void*, void*);   // 0x000000014160C550
void sub_000000014160C5A0(void*, void*);   // 0x000000014160C5A0
void* sub_000000014160D250(void*, void*);   // 0x000000014160D250
void* sub_000000014160D2B0(void*, void*);   // 0x000000014160D2B0
void* sub_000000014160E110(Object_14160E110*);   // 0x000000014160E110
void sub_000000014160E5B0(Object_140615610*);   // 0x000000014160E5B0
void* sub_0000000143709340(void*, char);   // 0x0000000143709340
void* sub_00000001437095E0();   // 0x00000001437095E0
void* sub_000000014371E360(void*);   // 0x000000014371E360

// 0x0000000141603D80
void sub_0000000141603D80(Object_141603D80_1* pArg1)
{
    Object_141603D80 tLocal1;
    sub_000000014160E110((Object_14160E110*)(&tLocal1));
    void* pLocal2 = sub_00000001437095E0();
    tLocal1.p00 = sub_0000000143709340(pLocal2, 0);
    tLocal1.n08 = pArg1->n58C;
    tLocal1.n8C = pArg1->n780;
    void* pLocal3;
    sub_000000014160C550(&tLocal1.n90, sub_000000014160D250(&pLocal3, pArg1));
    Object_141603D80_2 tLocal4;
    sub_000000014160C5A0(&tLocal1.nB8, sub_000000014160D2B0(&tLocal4, pArg1));
    sub_0000000140FC22D0(&tLocal1.nE0, &pArg1->nBF8);
    Erase(&tLocal1.n10, sub_00000001408F4AF0(pArg1));
    sub_000000014371E360(&tLocal1);
    sub_000000014160E5B0((Object_140615610*)(&tLocal1));
}
