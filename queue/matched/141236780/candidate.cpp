// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1412C2B90;
struct Object_1412C2B90_2;
struct Object_1412C2B90_3;
struct Object_1412C2B90_4;
struct Object_141236780;
struct Object_141236780_1;
struct Object_141236780_2;
struct Object_141236780_3;
struct Object_141236780_4;
struct Object_141236780_5;
struct Object_141236780_5;
struct Object_141236780_5;
struct Object_141236780_5;
struct Object_141236780_5;
struct Object_141236780_5;
struct Object_141236780_5;
struct Object_141236780_12;
struct Object_141236780_12;
struct Object_141236780_12;
struct Object_141236780_12;
struct Object_141236780_12;
struct Object_141236780_12;
struct Object_141236780_12;
struct Object_141236780_19;
struct Object_141236780_2;
struct Object_141236780_5;
struct Object_141236780
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    void* p10;                          // 0x10
};
struct Object_141236780_1
{
    void* _unk0x00[45];
};
struct Object_141236780_2
{
    void* _unk0x00[17];
};
struct Object_141236780_3
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[11];
    unsigned char n70;                  // 0x70
    unsigned char _unk0x71;
    unsigned short _unk0x72;
    int _unk0x74;
    void* _unk0x78[11];
    unsigned char nD0;                  // 0xD0
    unsigned char _unk0xD1;
    unsigned short _unk0xD2;
    int _unk0xD4;
    void* _unk0xD8[11];
    unsigned char n130;                 // 0x130
    unsigned char _unk0x131;
    unsigned short _unk0x132;
    int _unk0x134;
    void* _unk0x138[11];
    unsigned char n190;                 // 0x190
    unsigned char _unk0x191;
    unsigned short _unk0x192;
    int _unk0x194;
    void* _unk0x198[11];
    unsigned char n1F0;                 // 0x1F0
    unsigned char _unk0x1F1;
    unsigned short _unk0x1F2;
    int _unk0x1F4;
    void* _unk0x1F8[11];
    unsigned char n250;                 // 0x250
    unsigned char _unk0x251;
    unsigned short _unk0x252;
    int _unk0x254;
    void* _unk0x258[11];
    unsigned char n2B0;                 // 0x2B0
    unsigned char _unk0x2B1;
    unsigned short _unk0x2B2;
    int _unk0x2B4;
    void* _unk0x2B8[16];
    unsigned char n338;                 // 0x338
    unsigned char _unk0x339;
    unsigned short _unk0x33A;
    int _unk0x33C;
    void* _unk0x340[16];
    unsigned char n3C0;                 // 0x3C0
    unsigned char _unk0x3C1;
    unsigned short _unk0x3C2;
    int _unk0x3C4;
    void* _unk0x3C8[16];
    unsigned char n448;                 // 0x448
    unsigned char _unk0x449;
    unsigned short _unk0x44A;
    int _unk0x44C;
    void* _unk0x450[16];
    unsigned char n4D0;                 // 0x4D0
    unsigned char _unk0x4D1;
    unsigned short _unk0x4D2;
    int _unk0x4D4;
    void* _unk0x4D8[16];
    unsigned char n558;                 // 0x558
    unsigned char _unk0x559;
    unsigned short _unk0x55A;
    int _unk0x55C;
    void* _unk0x560[16];
};
struct Object_141236780_4
{
    void* _unk0x00[12];
};
struct Object_141236780_5
{
    void* _unk0x00[2];
};
struct Object_141236780_12
{
    Object_141236780_12() = default; Object_141236780_12(int);
    int _unk0x00, _unk0x04, _unk0x08;
};
struct Object_141236780_19
{
    void* p00;                          // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014055BBC0(void*);   // 0x000000014055BBC0
void* sub_000000014060AE40(void*);   // 0x000000014060AE40
void* sub_000000014105A720(void*);   // 0x000000014105A720
void* sub_0000000141062FF0(void*, void*);   // 0x0000000141062FF0
void* sub_0000000141243FF0(void*);   // 0x0000000141243FF0
void* sub_0000000141244020(void*);   // 0x0000000141244020
void* sub_0000000141244070(void*);   // 0x0000000141244070
void* sub_00000001412C2B90(Object_1412C2B90*, void*, void*, Object_141236780_12, Object_1412C2B90_2*, Object_1412C2B90_3*, Object_1412C2B90_4*);   // 0x00000001412C2B90
// iblis: differs a struct is passed by value
void sub_00000001413FC0A0(void*, void*);   // 0x00000001413FC0A0

// 0x0000000141236780
void* sub_0000000141236780(Object_141236780* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    if (pArg1->n08 == ((long long)pArg1->p10 & 0x7FFFFFFFFFFFFFFFLL))
    {
        sub_00000001413FC0A0(pArg1, (void*)(((long long)pArg1->p10 & 0x7FFFFFFFFFFFFFFFLL) + 1));
    }
    void* pLocal1 = (Object_141236780_1*)pArg1->p00 + (pArg1->n08);
    void* pLocal2 = sub_0000000140335550((void*)360, pLocal1);
    Object_141236780_3 tLocal3;
    *(Object_141236780_2*)(&tLocal3.n2B0) = *(Object_141236780_2*)sub_0000000141243FF0(pArg7);
    *(Object_141236780_2*)(&tLocal3.n338) = *(Object_141236780_2*)(&tLocal3.n2B0);
    *(Object_141236780_2*)(&tLocal3.n3C0) = *(Object_141236780_2*)(&tLocal3.n338);
    *(Object_141236780_2*)(&tLocal3.n448) = *(Object_141236780_2*)(&tLocal3.n3C0);
    *(Object_141236780_2*)(&tLocal3.n4D0) = *(Object_141236780_2*)(&tLocal3.n448);
    *(Object_141236780_2*)(&tLocal3.n558) = *(Object_141236780_2*)(&tLocal3.n4D0);
    *(Object_141236780_4*)(&tLocal3.n10) = *(Object_141236780_4*)sub_0000000141244020(pArg6);
    *(Object_141236780_4*)(&tLocal3.n70) = *(Object_141236780_4*)(&tLocal3.n10);
    *(Object_141236780_4*)(&tLocal3.nD0) = *(Object_141236780_4*)(&tLocal3.n70);
    *(Object_141236780_4*)(&tLocal3.n130) = *(Object_141236780_4*)(&tLocal3.nD0);
    *(Object_141236780_4*)(&tLocal3.n190) = *(Object_141236780_4*)(&tLocal3.n130);
    *(Object_141236780_4*)(&tLocal3.n1F0) = *(Object_141236780_4*)(&tLocal3.n190);
    Object_141236780_5 tLocal4;
    tLocal4 = *(Object_141236780_5*)sub_0000000141244070(pArg5);
    Object_141236780_5 tLocal5;
    tLocal5 = tLocal4;
    Object_141236780_5 tLocal6;
    tLocal6 = tLocal5;
    Object_141236780_5 tLocal7;
    tLocal7 = tLocal6;
    Object_141236780_5 tLocal8;
    tLocal8 = tLocal7;
    Object_141236780_5 tLocal9;
    tLocal9 = tLocal8;
    Object_141236780_12 tLocal10;
    tLocal10 = *(Object_141236780_12*)sub_000000014060AE40(pArg4);
    Object_141236780_12 tLocal11;
    tLocal11 = tLocal10;
    Object_141236780_12 tLocal12;
    tLocal12 = tLocal11;
    Object_141236780_12 tLocal13;
    tLocal13 = tLocal12;
    Object_141236780_12 tLocal14;
    tLocal14 = tLocal13;
    Object_141236780_12 tLocal15;
    tLocal15 = tLocal14;
    void* pLocal16 = ((Object_141236780_19*)sub_000000014055BBC0(pArg3))->p00;
    void* pLocal17 = &tLocal3;
    void* pLocal18 = sub_0000000141062FF0(pLocal17, sub_000000014105A720(pArg2));
    Object_141236780_2 tLocal19;
    tLocal19 = *(Object_141236780_2*)(&tLocal3.n558);
    *(Object_141236780_4*)(&tLocal3.n250) = *(Object_141236780_4*)(&tLocal3.n1F0);
    Object_141236780_5 tLocal20;
    tLocal20 = tLocal9;
    sub_00000001412C2B90((Object_1412C2B90*)pLocal2, pLocal18, pLocal16, tLocal15, (Object_1412C2B90_2*)(&tLocal20), (Object_1412C2B90_3*)(&tLocal3.n250), (Object_1412C2B90_4*)(&tLocal19));
    ++pArg1->n08;
    return pLocal1;
}
