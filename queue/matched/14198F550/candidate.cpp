// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_141986EB0;
struct Object_14198F550;
struct Object_14198F550_1;
struct Object_14198F550_2;
struct Object_14198F550_3;
struct Object_14198F550_3;
struct Object_14198F550
{
    Object_14198F550_1* p00;            // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x87];
    unsigned char n90;                  // 0x90
};
struct Object_14198F550_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_14198F550_2
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[16];
    unsigned char n98;                  // 0x98
    unsigned char _unk0x99;
    unsigned short _unk0x9A;
    int _unk0x9C;
    void* _unk0xA0[17];
};
struct Object_14198F550_3
{
    Object_14198F550_3() = default; Object_14198F550_3(int);
    int _unk0x00, _unk0x04, _unk0x08, _unk0x0C, _unk0x10, _unk0x14, _unk0x18, _unk0x1C, _unk0x20, _unk0x24, _unk0x28, _unk0x2C, _unk0x30, _unk0x34, _unk0x38, _unk0x3C, _unk0x40, _unk0x44, _unk0x48, _unk0x4C, _unk0x50, _unk0x54, _unk0x58, _unk0x5C, _unk0x60, _unk0x64, _unk0x68, _unk0x6C, _unk0x70, _unk0x74, _unk0x78, _unk0x7C, _unk0x80;
};

void* sub_000000014052F3F0(void*, void*);   // 0x000000014052F3F0
void sub_0000000141986EB0(Object_141986EB0*, void*, Buffer*);   // 0x0000000141986EB0

// 0x000000014198F550
bool sub_000000014198F550(Object_14198F550* pArg1, unsigned char nArg2)
{
    struct S_tM1 { void* m0; Object_14198F550_2 m1; } tM1;
    tM1.m0 = &pArg1->p00->n48;

    void* pLocal2 = &tM1.m1;
    void* pLocal4 = sub_000000014052F3F0(pLocal2, &pArg1->n90);
    *(Object_14198F550_3*)(&tM1.m1.n10) = *(Object_14198F550_3*)(&pArg1->n08);
    *(Object_14198F550_3*)(&tM1.m1.n98) = *(Object_14198F550_3*)(&tM1.m1.n10);
    Object_14198F550_3 tLocal5;
    tLocal5 = *(Object_14198F550_3*)(&tM1.m1.n98);
    sub_0000000141986EB0((Object_141986EB0*)tM1.m0, &tLocal5, (Buffer*)pLocal4);
    return true;
}
