// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D54500;
struct Object_143D54500_1;
struct Object_143D54500_2;
struct Object_143D54500_3;
struct Object_143D54500_2;
struct Object_143D54500_2;
struct Object_143D54500_6;
struct Object_143D54500_2;
struct Object_143D54500_8;
struct Object_143D54500_2;
struct Object_143D54500_10;
struct Object_143D54500_11;
struct Object_143D54500_12;
struct Object_143D54500_2;
struct Object_143D54500_14;
struct Object_143D54500_15;
struct Object_143D54500
{
    void* p00;                          // 0x00
};
struct Object_143D54500_1
{
    char _unk0x00[0xD8];
    unsigned char nD8;                  // 0xD8
};
struct Object_143D54500_2
{
    long long _unk0x00[2];
};
struct Object_143D54500_3
{
    long long _unk0x00[2];
};
struct Object_143D54500_6
{
    long long _unk0x00[2];
};
struct Object_143D54500_8
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
};
struct Object_143D54500_10
{
    void* _unk0x00[2];
};
struct Object_143D54500_11
{
    long long _unk0x00[2];
};
struct Object_143D54500_12
{
    long long _unk0x00[2];
};
struct Object_143D54500_14
{
    long long _unk0x00[2];
};
struct Object_143D54500_15
{
    long long _unk0x00[12];
};

void* sub_0000000143C73540(void*, void*);   // 0x0000000143C73540
void sub_0000000143C7C3D0(void*);   // 0x0000000143C7C3D0
void* sub_0000000143C84FF0(void*, void*);   // 0x0000000143C84FF0
void* sub_0000000143C86A20(void*, void*);   // 0x0000000143C86A20
void* sub_0000000143D638E0(void*, void*);   // 0x0000000143D638E0
void sub_0000000143D640C0(void*, void*, void*, void*);   // 0x0000000143D640C0
void* sub_0000000143D66C40(void*, void*);   // 0x0000000143D66C40
void sub_0000000143D6ABA0(void*, void*, void*);   // 0x0000000143D6ABA0
bool sub_0000000143D6CD00(void*, void*);   // 0x0000000143D6CD00
void sub_0000000143D79E70(void*, void*, void*);   // 0x0000000143D79E70
bool sub_0000000143D7AA90(void*);   // 0x0000000143D7AA90
void sub_0000000143D7BC90(void*);   // 0x0000000143D7BC90

struct Frame_143D54500_1
{
    void* pLocal1;
    void* pLocal4;
    void* pLocal8;
    void* pLocal3;
    void* pLocal14;
    void* pLocal17;
    void* pLocal16;
    void* pLocal22;
    Object_143D54500_10 tLocal13;
    void* pLocal2;
    Object_143D54500_2 tLocal6;
    Object_143D54500_2 tLocal10;
    Object_143D54500_2 tLocal7;
    Object_143D54500_8 tLocal11;
    Object_143D54500_2 tLocal12;
    Object_143D54500_2 tLocal19;
    Object_143D54500_3 tLocal5;
    Object_143D54500_6 tLocal9;
    Object_143D54500_11 tLocal15;
    Object_143D54500_12 tLocal18;
    Object_143D54500_14 tLocal20;
    Object_143D54500_15 tLocal21;
};

// 0x0000000143D54500
void sub_0000000143D54500(Object_143D54500_1* pArg1, void* pArg2, void* pArg3)
{
    Frame_143D54500_1 tFrame1;
    tFrame1.pLocal1 = ((Object_143D54500*)sub_0000000143D66C40(&tFrame1.pLocal2, pArg2))->p00;
    tFrame1.pLocal3 = tFrame1.pLocal1;
    tFrame1.pLocal4 = &pArg1->nD8;
    tFrame1.tLocal6 = *(Object_143D54500_2*)sub_0000000143C86A20(tFrame1.pLocal4, &tFrame1.tLocal5);
    tFrame1.tLocal7 = tFrame1.tLocal6;
    tFrame1.pLocal8 = &pArg1->nD8;
    tFrame1.tLocal10 = *(Object_143D54500_2*)sub_0000000143C84FF0(tFrame1.pLocal8, &tFrame1.tLocal9);
    *(Object_143D54500_2*)(&tFrame1.tLocal11) = tFrame1.tLocal10;
    *(Object_143D54500_2*)(&tFrame1.tLocal11.n18) = tFrame1.tLocal7;
    tFrame1.tLocal12 = *(Object_143D54500_2*)(&tFrame1.tLocal11);
    sub_0000000143D640C0(&tFrame1.tLocal13, &tFrame1.tLocal12, &tFrame1.tLocal11.n18, tFrame1.pLocal3);
    tFrame1.pLocal14 = &pArg1->nD8;
    if (sub_0000000143D6CD00(&tFrame1.tLocal13, sub_0000000143C86A20(tFrame1.pLocal14, &tFrame1.tLocal15)))
    {
        tFrame1.pLocal16 = &pArg1->nD8;
        tFrame1.pLocal17 = &tFrame1.tLocal18;
        tFrame1.tLocal19 = *(Object_143D54500_2*)sub_0000000143C73540(tFrame1.pLocal17, &tFrame1.tLocal13);
        sub_0000000143D79E70(tFrame1.pLocal16, &tFrame1.tLocal20, &tFrame1.tLocal19);
    }
    if (sub_0000000143D7AA90(&pArg1->nD8))
    {
        sub_0000000143D7BC90(&pArg1->nD8);
    }
    sub_0000000143D6ABA0(&tFrame1.tLocal21, pArg3, pArg2);
    tFrame1.pLocal22 = &pArg1->nD8;
    sub_0000000143D638E0(tFrame1.pLocal22, &tFrame1.tLocal21);
    sub_0000000143C7C3D0(&tFrame1.tLocal21);
}
