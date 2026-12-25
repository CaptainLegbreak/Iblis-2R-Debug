// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415C1BC0;
struct Object_1415C1BC0_1;
struct Object_1415C37B0;
struct Object_1415C65A0;
struct Object_1415C65A0;
struct Object_1415C65A0_2;
struct Object_1415C65A0;
struct Object_1415C65A0_4;
struct Object_1415C65A0_5;
struct Object_1415C65A0_6;
struct Object_1415C65A0_7;
struct Object_1415C65A0_8;
struct Object_1415C65A0;
struct Object_1415C65A0;
struct Object_1415C65A0_11;
struct Object_1415C65A0;
struct Object_1415C65A0;
struct Object_1415C65A0;
struct Object_1415C65A0;
struct Object_1415C65A0;
struct Object_1415C65A0_17;
struct Object_1415C65A0;
struct Object_1415C65A0_19;
struct Object_1415C65A0;
struct Object_1415C65A0;
struct Object_1415C65A0;
struct Object_1415C65A0_23;
struct Object_1415C65A0;
struct Object_1415C65A0_25;
struct Object_1415C65A0;
struct Object_1415C65A0;
struct Object_1415C65A0;
struct Object_1415C65A0_29;
struct Object_1415C65A0
{
    void* _unk0x00[2];
};
struct Object_1415C65A0_2
{
    void* _unk0x00[2];
};
struct Object_1415C65A0_4
{
    void* _unk0x00[1];
    void* p08;                          // 0x08
};
struct Object_1415C65A0_5
{
    void* _unk0x00[2];
};
struct Object_1415C65A0_6
{
    void* _unk0x00[2];
};
struct Object_1415C65A0_7
{
    long long _unk0x00[93];
};
struct Object_1415C65A0_8
{
    char _unk0x00[0x8];
    unsigned long long n08;             // 0x08
};
struct Object_1415C65A0_11
{
    void* _unk0x00[2];
};
struct Object_1415C65A0_17
{
    void* _unk0x00[2];
};
struct Object_1415C65A0_19
{
    void* _unk0x00[2];
};
struct Object_1415C65A0_23
{
    void* _unk0x00[2];
};
struct Object_1415C65A0_25
{
    void* _unk0x00[2];
};
struct Object_1415C65A0_29
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001415A5410(void*);   // 0x00000001415A5410
void* sub_00000001415BF540(void*, void*);   // 0x00000001415BF540
void sub_00000001415BF8B0(void*, void*, void*);   // 0x00000001415BF8B0
void* sub_00000001415C0840(void*, void*, void*);   // 0x00000001415C0840
void* sub_00000001415C0B50(void*);   // 0x00000001415C0B50
void* sub_00000001415C0E10(void*, void*, void*, void*);   // 0x00000001415C0E10
void* sub_00000001415C1BC0(Object_1415C1BC0*, Object_1415C1BC0_1*);   // 0x00000001415C1BC0
bool sub_00000001415C2D60(void*, void*);   // 0x00000001415C2D60
bool sub_00000001415C2EA0(void*, void*);   // 0x00000001415C2EA0
bool sub_00000001415C2F90(void*, void*);   // 0x00000001415C2F90
void* sub_00000001415C33A0(void*);   // 0x00000001415C33A0
void* sub_00000001415C37B0(Object_1415C37B0*);   // 0x00000001415C37B0
void* sub_00000001415C5110(void*, void*);   // 0x00000001415C5110
void* sub_00000001415C5230(void*, void*);   // 0x00000001415C5230
void sub_00000001415CB740(void*, void*, void*);   // 0x00000001415CB740

// 0x00000001415C65A0
void sub_00000001415C65A0(Object_1415C65A0_29* pArg1, void* pArg2, void* pArg3)
{
    if (sub_00000001415C2D60(pArg2, pArg3))
    {
        return;
    }
    Object_1415C65A0 tLocal1;
    tLocal1 = *(Object_1415C65A0*)pArg2;
    Object_1415C65A0_2 tLocal2;
    sub_00000001415CB740(pArg1, &tLocal2, &tLocal1);
    Object_1415C65A0 tLocal3;
    tLocal3 = *(Object_1415C65A0*)pArg3;
    Object_1415C65A0_4 tLocal4;
    sub_00000001415CB740(pArg1, &tLocal4, &tLocal3);
    void* pLocal6;
    Object_1415C65A0_5 tLocal5;
    Object_1415C65A0_6 tLocal7;
    while (sub_00000001415C2F90(&tLocal2, sub_00000001415C5110(pArg1, &tLocal5)) && (pLocal6 = pArg2, sub_00000001415BF540(&tLocal7, &tLocal4), sub_00000001415C2EA0(&tLocal7, pLocal6)))
    {
        void* pLocal8 = sub_00000001415A5410(pArg1);
        void* pLocal9 = sub_0000000140335550((void*)744, &((Object_1415C65A0_7*)pLocal8)[((Object_1415C65A0_8*)sub_00000001415C37B0((Object_1415C37B0*)(&tLocal4)))->n08]);
        void* pLocal10 = sub_00000001415C0B50(sub_00000001415C33A0(sub_00000001415C37B0((Object_1415C37B0*)(&tLocal2))));
        sub_00000001415C1BC0((Object_1415C1BC0*)pLocal9, (Object_1415C1BC0_1*)pLocal10);
    }
    Object_1415C65A0 tLocal11;
    tLocal11 = *(Object_1415C65A0*)(&tLocal4);
    Object_1415C65A0 tLocal12;
    tLocal12 = *(Object_1415C65A0*)(&tLocal2);
    Object_1415C65A0 tLocal14;
    Object_1415C65A0_11 tLocal13;
    tLocal14 = *(Object_1415C65A0*)sub_00000001415C5110(pArg1, &tLocal13);
    Object_1415C65A0 tLocal15;
    tLocal15 = tLocal14;
    Object_1415C65A0 tLocal16;
    tLocal16 = tLocal11;
    Object_1415C65A0 tLocal17;
    tLocal17 = tLocal12;
    Object_1415C65A0 tLocal18;
    tLocal18 = tLocal15;
    Object_1415C65A0_17 tLocal19;
    *(Object_1415C65A0*)(&tLocal4) = *(Object_1415C65A0*)sub_00000001415C0E10(&tLocal19, &tLocal18, &tLocal17, &tLocal16);
    Object_1415C65A0 tLocal20;
    tLocal20 = *(Object_1415C65A0*)pArg2;
    Object_1415C65A0_19 tLocal21;
    Object_1415C65A0 tLocal22;
    tLocal22 = *(Object_1415C65A0*)sub_00000001415BF540(&tLocal21, &tLocal4);
    Object_1415C65A0 tLocal23;
    tLocal23 = tLocal20;
    Object_1415C65A0 tLocal24;
    tLocal24 = tLocal22;
    Object_1415C65A0 tLocal26;
    Object_1415C65A0_23 tLocal25;
    tLocal26 = *(Object_1415C65A0*)sub_00000001415C0840(&tLocal25, &tLocal24, &tLocal23);
    Object_1415C65A0 tLocal28;
    Object_1415C65A0_25 tLocal27;
    tLocal28 = *(Object_1415C65A0*)sub_00000001415C5230(pArg1, &tLocal27);
    Object_1415C65A0 tLocal29;
    tLocal29 = tLocal26;
    Object_1415C65A0 tLocal30;
    tLocal30 = tLocal28;
    sub_00000001415BF8B0(pArg1, &tLocal30, &tLocal29);
    pArg1->p00 = tLocal4.p08;
    if (pArg1->p00 == pArg1->p08)
    {
        pArg1->p08 = 0;
        pArg1->p00 = 0;
    }
}
