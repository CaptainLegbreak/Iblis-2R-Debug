// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418AFB90;
struct Object_1418AFB90_1;
struct Object_1418AFB90_1
{
    void* _unk0x00[5];
};
struct Object_1418AFB90
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    char _unk0x2C[0x4];
    Object_1418AFB90_1 a30[4];
    int nD0;                            // 0xD0
};

void sub_000000014182C520(void*);   // 0x000000014182C520
void sub_00000001418346F0(void*, int);   // 0x00000001418346F0
void sub_00000001418A5490(void*);   // 0x00000001418A5490
void sub_00000001418B1E20(void*);   // 0x00000001418B1E20
void sub_00000001418B2270(void*, int);   // 0x00000001418B2270

// 0x00000001418AFB90
void sub_00000001418AFB90(Object_1418AFB90* pArg1)
{
    sub_000000014182C520(&pArg1->n00);
    void* pLocal1 = pArg1;
    sub_00000001418346F0(pLocal1, 128);
    sub_00000001418B1E20(&pArg1->n10);
    void* pLocal2 = &pArg1->n10;
    sub_00000001418B2270(pLocal2, 128);
    pArg1->n20 = -1;
    pArg1->n24 = 0;
    pArg1->n28 = 0;
    sub_00000001418A5490(&pArg1->a30[2]);
    sub_00000001418A5490(&pArg1->a30[1]);
    sub_00000001418A5490(&pArg1->a30[0]);
    sub_00000001418A5490(&pArg1->a30[3]);
    pArg1->nD0 = 0;
}
