// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141065320;
struct Object_141064B10;
struct Object_141064B10_1;
struct Object_141064B10
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1F];
    int n30;                            // 0x30
    unsigned char n34;                  // 0x34
    char _unk0x35[0x83];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x83];
    unsigned char n13C;                 // 0x13C
    char _unk0x13D[0x83];
    unsigned char n1C0;                 // 0x1C0
    char _unk0x1C1[0x7];
    unsigned char n1C8;                 // 0x1C8
    char _unk0x1C9[0x7];
    unsigned char n1D0;                 // 0x1D0
    char _unk0x1D1[0x7];
    float f1D8;                         // 0x1D8
    float f1DC;                         // 0x1DC
    unsigned char n1E0;                 // 0x1E0
    unsigned char n1E1;                 // 0x1E1
    char _unk0x1E2[0x2];
    unsigned char n1E4;                 // 0x1E4
    char _unk0x1E5[0x83];
    unsigned char n268;                 // 0x268
    unsigned char n269;                 // 0x269
};
struct Object_141064B10_1
{
    int _unk0x00[33];
};

extern char g_000000014B022910[];   // 0x000000014B022910
// iblis: differs only its bytes are used here
void sub_00000001403449C0(void*, bool);   // 0x00000001403449C0
// iblis: differs the object is seen here through a placeholder type of this unit
float sub_0000000140A18BF0(void*);   // 0x0000000140A18BF0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000141062600(void*);   // 0x0000000141062600
void* sub_0000000141062620(void*);   // 0x0000000141062620
void* sub_0000000141065320(Object_141065320*);   // 0x0000000141065320

// 0x0000000141064B10
void* sub_0000000141064B10(Object_141064B10* pArg1)
{
    pArg1->p00 = 0;
    pArg1->p08 = 0;
    sub_0000000141065320((Object_141065320*)(&pArg1->n10));
    pArg1->n30 = -1;
    sub_0000000140A18BF0(&pArg1->n34);
    sub_0000000140A18BF0(&pArg1->nB8);
    sub_0000000140A18BF0(&pArg1->n13C);
    sub_0000000141062600(&pArg1->n1C0);
    sub_0000000141062600(&pArg1->n1C8);
    sub_0000000141062620(&pArg1->n1D0);
    pArg1->f1D8 = 1.0f;
    pArg1->f1DC = 0.0f;
    pArg1->n1E0 = 1;
    pArg1->n1E1 = 0;
    *(Object_141064B10_1*)(&pArg1->n1E4) = *(Object_141064B10_1*)g_000000014B022910;
    pArg1->n268 = 0;
    void* pLocal1 = &pArg1->n269;
    sub_00000001403449C0(pLocal1, 1);
    return pArg1;
}
