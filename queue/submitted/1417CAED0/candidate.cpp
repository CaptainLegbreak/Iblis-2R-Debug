// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1408A73E0;
struct Object_1408A73E0_1;
struct Object_1408A73E0_2;
struct Object_14101FBF0_1;
struct Object_14101FBF0_2;
struct Object_14106FAB0_1;
struct Object_141119810;
struct Object_1417C01C0;
struct Object_1417CA620_1;
struct Object_1417CA620_2;
struct Object_1417CA770_1;
struct Object_1417CA770_2;
struct Object_1417CD270_1;
struct Object_1417CD310_1;
struct Object_1417CAED0;
struct Object_1417CAED0_1;
struct Object_1417CAED0;
struct Object_1417CAED0_3;
struct Object_1417CAED0_4;
struct Object_1417CAED0_5;
struct Object_1417CAED0_6;
struct Object_1417CAED0;
struct Object_1417CAED0_8;
struct Object_1417CAED0_8;
struct Object_1417CAED0;
struct Object_1417CAED0_11;
struct Object_1417CAED0_12;
struct Object_1417CAED0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_1417CAED0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xB];
    unsigned char n24;                  // 0x24
    char _unk0x25[0xB];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xB];
    unsigned char n3C;                  // 0x3C
    char _unk0x3D[0xB];
    unsigned char n48;                  // 0x48
};
struct Object_1417CAED0_3
{
    Object_1417CAED0_5* p00;            // 0x00
};
struct Object_1417CAED0_4
{
    Object_1417CAED0_3* p00;            // 0x00
};
struct Object_1417CAED0_5
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_1417CAED0_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_1417CAED0_8
{
    long long _unk0x00[2];
};
struct Object_1417CAED0_11
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_1417CAED0_12
{
    long long _unk0x00[8];
};

int sub_0000000140424110(void*, void*);   // 0x0000000140424110
void* sub_00000001404269A0(void*, int, int);   // 0x00000001404269A0
Object_1417CAED0_12 sub_00000001408A73E0(Object_1408A73E0_2*, Object_1408A73E0_1*, Object_1408A73E0*);   // 0x00000001408A73E0
// iblis: differs it hands back a struct
Object_1417CAED0 sub_000000014101FBF0(Object_14101FBF0_1*, Object_14101FBF0_2*);   // 0x000000014101FBF0
// iblis: differs it hands back a struct
Object_1417CAED0 sub_000000014106B7E0(void*, void*);   // 0x000000014106B7E0
// iblis: differs it hands back a struct
void sub_000000014106FAB0(Object_14106FAB0_1*, void*);   // 0x000000014106FAB0
Object_1417CAED0_8 sub_0000000141119810(Object_141119810*);   // 0x0000000141119810
// iblis: differs it hands back a struct
void sub_00000001417C01C0(Object_1417C01C0*);   // 0x00000001417C01C0
Object_1417CAED0 sub_00000001417CA620(Object_1417CA620_1*, Object_1417CA620_2*);   // 0x00000001417CA620
// iblis: differs it hands back a struct
Object_1417CAED0 sub_00000001417CA770(Object_1417CA770_1*, Object_1417CA770_2*);   // 0x00000001417CA770
// iblis: differs it hands back a struct
Object_1417CAED0 sub_00000001417CB770(void*);   // 0x00000001417CB770
// iblis: differs it hands back a struct
Object_1417CAED0 sub_00000001417CB820(void*);   // 0x00000001417CB820
// iblis: differs it hands back a struct
Object_1417CAED0 sub_00000001417CD180(void*, void*);   // 0x00000001417CD180
// iblis: differs it hands back a struct
Object_1417CAED0 sub_00000001417CD270(Object_1417CD270_1*);   // 0x00000001417CD270
// iblis: differs it hands back a struct
Object_1417CAED0 sub_00000001417CD310(Object_1417CD310_1*);   // 0x00000001417CD310
// iblis: differs it hands back a struct

// 0x00000001417CAED0
bool sub_00000001417CAED0(Object_1417CAED0_4* pArg1, int nArg2, Object_1417CAED0_1* pArg3, void* pArg4)
{
    sub_00000001417C01C0((Object_1417C01C0*)pArg3);
    Object_1417CAED0 tLocal1 = sub_00000001417CD310((Object_1417CD310_1*)&(const Object_1417CAED0&)sub_00000001417CB770((void*)&(const Object_1417CAED0&)sub_00000001417CA770((Object_1417CA770_1*)&(const Object_1417CAED0&)sub_000000014101FBF0((Object_14101FBF0_1*)(&pArg3->n18), (Object_14101FBF0_2*)(&pArg3->n0C)), (Object_1417CA770_2*)(&pArg3->n24))));
    void* pLocal3;
    void* pLocal2 = sub_00000001404269A0(&pLocal3, 0, tLocal1.n00);
    void* pLocal4 = &pArg1->p00->p00->n40;
    Object_1417CAED0_6 tLocal5;
    tLocal5.n00 = sub_0000000140424110(pLocal2, pLocal4);
    void* pLocal7;
    void* pLocal6 = sub_00000001404269A0(&pLocal7, 0, tLocal1.n04);
    void* pLocal8 = &pArg1->p00->p00->n40;
    tLocal5.n04 = sub_0000000140424110(pLocal6, pLocal8);
    void* pLocal10;
    void* pLocal9 = sub_00000001404269A0(&pLocal10, 0, tLocal1.n08);
    void* pLocal11 = &pArg1->p00->p00->n40;
    tLocal5.n08 = sub_0000000140424110(pLocal9, pLocal11);
    Object_1417CAED0 tLocal12 = sub_000000014106B7E0(&pArg3->n0C, (void*)&(const Object_1417CAED0&)sub_00000001417CA620((Object_1417CA620_1*)(&pArg3->n24), (Object_1417CA620_2*)&(const Object_1417CAED0&)sub_00000001417CD270((Object_1417CD270_1*)(&tLocal5))));
    tLocal12 = sub_00000001417CD180(&tLocal12, &pArg3->n18);
    Object_1417CAED0_8 tLocal13 = sub_0000000141119810((Object_141119810*)&(const Object_1417CAED0&)sub_00000001417CB820(&tLocal12));
    Object_1417CAED0 tLocal14 = sub_00000001417CD310((Object_1417CD310_1*)&(const Object_1417CAED0&)sub_00000001417CA770((Object_1417CA770_1*)&(const Object_1417CAED0&)sub_000000014101FBF0((Object_14101FBF0_1*)(&pArg3->n3C), (Object_14101FBF0_2*)(&pArg3->n30)), (Object_1417CA770_2*)(&pArg3->n48)));
    void* pLocal16;
    void* pLocal15 = sub_00000001404269A0(&pLocal16, 0, tLocal14.n00);
    void* pLocal17 = &pArg1->p00->p00->n40;
    Object_1417CAED0_11 tLocal18;
    tLocal18.n00 = sub_0000000140424110(pLocal15, pLocal17);
    void* pLocal20;
    void* pLocal19 = sub_00000001404269A0(&pLocal20, 0, tLocal14.n04);
    void* pLocal21 = &pArg1->p00->p00->n40;
    tLocal18.n04 = sub_0000000140424110(pLocal19, pLocal21);
    void* pLocal23;
    void* pLocal22 = sub_00000001404269A0(&pLocal23, 0, tLocal14.n08);
    void* pLocal24 = &pArg1->p00->p00->n40;
    tLocal18.n08 = sub_0000000140424110(pLocal22, pLocal24);
    sub_000000014106FAB0((Object_14106FAB0_1*)pArg4, (void*)&(const Object_1417CAED0_12&)sub_00000001408A73E0((Object_1408A73E0_2*)(&pArg3->n00), (Object_1408A73E0_1*)(&tLocal13), (Object_1408A73E0*)&(const Object_1417CAED0&)sub_000000014106B7E0(&pArg3->n30, (void*)&(const Object_1417CAED0&)sub_00000001417CA620((Object_1417CA620_1*)(&pArg3->n48), (Object_1417CA620_2*)&(const Object_1417CAED0&)sub_00000001417CD270((Object_1417CD270_1*)(&tLocal18))))));
    return true;
}
