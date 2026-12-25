// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1408A75A0_1;
struct Object_142EA5500;
struct Object_142EA5500_1;
struct Object_142EA5500_2;
struct Object_142EA5500_3;
struct Object_142EA5500_2;
struct Object_142EA5500_5;
struct Object_142EA5500_6;
struct Object_142EA5500_2;
struct Object_142EA5500_8;
struct Object_142EA5500_2;
struct Object_142EA5500_10;
struct Object_142EA5500_2;
struct Object_142EA5500_12;
struct Object_142EA5500_2;
struct Object_142EA5500_14;
struct Object_142EA5500_2;
struct Object_142EA5500
{
    float f00;                          // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0xB];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xB];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0xB];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x17];
};
struct Object_142EA5500_1
{
    int _unk0x00[3];
};
struct Object_142EA5500_2
{
    long long _unk0x00[8];
};
struct Object_142EA5500_3
{
    void* _unk0x00[8];
};
struct Object_142EA5500_5
{
    void* _unk0x00[8];
};
struct Object_142EA5500_6
{
    void* p00;                          // 0x00
};
struct Object_142EA5500_8
{
    void* _unk0x00[8];
};
struct Object_142EA5500_10
{
    void* _unk0x00[8];
};
struct Object_142EA5500_12
{
    void* _unk0x00[8];
};
struct Object_142EA5500_14
{
    void* _unk0x00[8];
};

void sub_00000001406D30F0(void*, void*, void*, int);   // 0x00000001406D30F0
void* sub_00000001408A75A0(Object_1408A75A0_1*, void*, void*);   // 0x00000001408A75A0
void* sub_0000000141027E40(void*, void*, void*);   // 0x0000000141027E40
void sub_00000001410CA410(void*, void*, void*, int);   // 0x00000001410CA410
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350

// 0x0000000142EA5500
void sub_0000000142EA5500(Object_142EA5500_6* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_142EA5500 tLocal1;
    tLocal1.f00 = 0.0500000007f;
    *(Object_142EA5500_1*)(&tLocal1.n04) = *(Object_142EA5500_1*)pArg5;
    Object_142EA5500_3 tLocal2;
    Object_142EA5500_2 tLocal3;
    tLocal3 = *(Object_142EA5500_2*)sub_00000001408A75A0((Object_1408A75A0_1*)(&tLocal2), pArg2, (void*)"");
    Object_142EA5500_5 tLocal4;
    Object_142EA5500_2 tLocal5;
    tLocal5 = *(Object_142EA5500_2*)sub_0000000141027E40(&tLocal4, pArg1->p00, &tLocal3);
    void* pLocal6 = sub_0000000142B78350();
    sub_00000001406D30F0(pLocal6, &tLocal5, &tLocal1, 1);
    Object_142EA5500_8 tLocal7;
    Object_142EA5500_2 tLocal8;
    tLocal8 = *(Object_142EA5500_2*)sub_00000001408A75A0((Object_1408A75A0_1*)(&tLocal7), pArg3, (void*)"");
    Object_142EA5500_10 tLocal9;
    Object_142EA5500_2 tLocal10;
    tLocal10 = *(Object_142EA5500_2*)sub_0000000141027E40(&tLocal9, pArg1->p00, &tLocal8);
    void* pLocal11 = sub_0000000142B78350();
    sub_00000001406D30F0(pLocal11, &tLocal10, &tLocal1, 1);
    Object_142EA5500_12 tLocal12;
    Object_142EA5500_2 tLocal13;
    tLocal13 = *(Object_142EA5500_2*)sub_00000001408A75A0((Object_1408A75A0_1*)(&tLocal12), pArg4, (void*)"");
    Object_142EA5500_14 tLocal14;
    Object_142EA5500_2 tLocal15;
    tLocal15 = *(Object_142EA5500_2*)sub_0000000141027E40(&tLocal14, pArg1->p00, &tLocal13);
    void* pLocal16 = sub_0000000142B78350();
    sub_00000001406D30F0(pLocal16, &tLocal15, &tLocal1, 1);
    *(Object_142EA5500_1*)(&tLocal1.n28) = *(Object_142EA5500_1*)pArg5;
    *(Object_142EA5500_1*)(&tLocal1.n10) = *(Object_142EA5500_1*)pArg2;
    *(Object_142EA5500_1*)(&tLocal1.n1C) = *(Object_142EA5500_1*)pArg3;
    void* pLocal17 = sub_0000000142B78350();
    void* pLocal18 = pArg1->p00;
    sub_00000001410CA410(pLocal17, pLocal18, &tLocal1.n10, 1);
    *(Object_142EA5500_1*)(&tLocal1.n10) = *(Object_142EA5500_1*)pArg3;
    *(Object_142EA5500_1*)(&tLocal1.n1C) = *(Object_142EA5500_1*)pArg4;
    void* pLocal19 = sub_0000000142B78350();
    void* pLocal20 = pArg1->p00;
    sub_00000001410CA410(pLocal19, pLocal20, &tLocal1.n10, 1);
}
