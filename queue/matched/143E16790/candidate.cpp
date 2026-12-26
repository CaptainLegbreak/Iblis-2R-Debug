// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403C38B0_1;
struct Object_143E16790;
struct Object_143E16790_1;
struct Object_143E16790_2;
struct Object_143E16790_3;
struct Object_143E16790_4;
struct Object_143E16790_4;
struct Object_143E16790_4;
struct Object_143E16790_4;
struct Object_143E16790_4;
struct Object_143E16790_4;
struct Object_143E16790_4;
struct Object_143E16790_4;
struct Object_143E16790_12;
struct Object_143E16790_13;
struct Object_143E16790
{
    char _unk0x00[0xB0];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x17];
    unsigned char nC8;                  // 0xC8
};
struct Object_143E16790_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143E16790_2
{
    void* p00;                          // 0x00
};
struct Object_143E16790_3
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x67];
    unsigned char n80;                  // 0x80
};
struct Object_143E16790_4
{
    Object_143E16790_4() = default;
    Object_143E16790_4(int, int, int);
    void* _unk0x00[3];
};
struct Object_143E16790_12
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_143E16790_13
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};

struct Class_143E1E430
{
    Object_143E16790_4 sub_0000000143E1E430();   // 0x0000000143E1E430
    // iblis: differs it hands back a struct
    void* _unk0x00[1];
};
struct Class_143E1DFE0
{
    Object_143E16790_4 sub_0000000143E1DFE0();   // 0x0000000143E1DFE0
    // iblis: differs it hands back a struct
    void* _unk0x00[1];
};
void sub_00000001403C38B0(Object_1403C38B0_1*, void*);   // 0x00000001403C38B0
void* sub_0000000143E18F90(void*, void*);   // 0x0000000143E18F90
void* sub_0000000143E19FA0(void**, Object_143E16790_4, void*, void*, unsigned char);   // 0x0000000143E19FA0
// iblis: differs a struct is passed by value
void* sub_0000000143E1B180(void*, void*);   // 0x0000000143E1B180
void* sub_0000000143E1E140(void*);   // 0x0000000143E1E140
void sub_0000000143E1E180(void*);   // 0x0000000143E1E180
void sub_0000000143E1E2A0(void*);   // 0x0000000143E1E2A0
void* sub_0000000143E1E500(void*);   // 0x0000000143E1E500

// 0x0000000143E16790
void sub_0000000143E16790(Object_143E16790* pArg1, Object_143E16790_3* pArg2)
{
    sub_0000000143E1E2A0(&pArg1->nB0);
    Object_143E16790_1 tLocal2 = {};
    unsigned char nLocal1 = tLocal2.n00;
    unsigned char nLocal3 = nLocal1;
    unsigned char nLocal4 = nLocal3;
    void* pLocal6;
    void* pLocal5 = ((Object_143E16790_2*)sub_0000000143E18F90(&pLocal6, &pArg1->nB0))->p00;
    void* pLocal7 = pLocal5;
    void* pLocal8 = pLocal7;
    void* pLocal9 = &pArg2->n18;
    Object_143E16790_4 tLocal10;
    tLocal10 = ((Class_143E1E430*)pLocal9)->sub_0000000143E1E430();
    Object_143E16790_4 tLocal11;
    tLocal11 = tLocal10;
    Object_143E16790_4 tLocal12;
    tLocal12 = tLocal11;
    void* pLocal13 = &pArg2->n18;
    Object_143E16790_4 tLocal14;
    tLocal14 = ((Class_143E1DFE0*)pLocal13)->sub_0000000143E1DFE0();
    Object_143E16790_4 tLocal15;
    tLocal15 = tLocal14;
    Object_143E16790_4 tLocal16;
    tLocal16 = tLocal15;
    Object_143E16790_4 tLocal17;
    tLocal17 = tLocal12;
    void* pLocal18;
    sub_0000000143E19FA0(&pLocal18, tLocal16, &tLocal17, pLocal8, nLocal4);
    sub_0000000143E1E180(&pArg1->nC8);
    void* pLocal19 = &pArg2->n80;
    Object_143E16790_12* pLocal20 = (Object_143E16790_12*)sub_0000000143E1E140(pLocal19);
    void* pLocal21 = sub_0000000143E1E500(pLocal19);
    for (; pLocal20 != pLocal21; pLocal20 = (Object_143E16790_12*)(&pLocal20->n30))
    {
        Object_143E16790_13* pLocal22 = (Object_143E16790_13*)pLocal20;
        void* pLocal23 = &pArg1->nC8;
        void* pLocal24 = sub_0000000143E1B180(pLocal23, &pLocal22->n00);
        sub_00000001403C38B0((Object_1403C38B0_1*)pLocal24, &pLocal22->n08);
    }
}
