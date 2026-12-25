// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1412CE150;
struct Object_1413D2140;
struct Object_14122FD80;
struct Object_14122FD80_1;
struct Object_14122FD80
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_14122FD80_1
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x57];
    unsigned char nB0;                  // 0xB0
    unsigned char nB1;                  // 0xB1
    char _unk0xB2[0xE];
};

void* sub_00000001405715E0(void*);   // 0x00000001405715E0
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void sub_00000001412B1600(void*);   // 0x00000001412B1600
void sub_00000001412CE150(Object_1412CE150*);   // 0x00000001412CE150
void* sub_00000001413D2140(Object_1413D2140*);   // 0x00000001413D2140
void sub_00000001413F5CB0(void*, void*);   // 0x00000001413F5CB0

// 0x000000014122FD80
void* sub_000000014122FD80(Object_14122FD80* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    Object_14122FD80_1 tLocal2;
    sub_00000001405715E0(&tLocal2);
    sub_00000001405715E0(&tLocal2.n58);
    tLocal2.nB0 = 1;
    sub_00000001412B1600(&tLocal2.nB1);
    sub_00000001413F5CB0(pLocal1, &tLocal2);
    sub_00000001412CE150((Object_1412CE150*)(&tLocal2));
    sub_0000000141079F10(pArg1, nArg2);
    return sub_00000001413D2140((Object_1413D2140*)(&pArg1->n48));
}
