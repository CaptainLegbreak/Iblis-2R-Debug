// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432B9FE0;
struct Object_1432B9FE0_1;
struct Object_1432B9FE0_2;
struct Object_1432B9FE0_3;
struct Object_1432B9FE0_4;
struct Object_1432B9FE0_5;
struct Object_1432B9FE0_6;
struct Object_1432B9FE0
{
    unsigned char _unk0x00;
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char _unk0x03;
    int _unk0x04;
    Object_1432B9FE0_6* p08;            // 0x08
    Object_1432B9FE0_5* p10;            // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[2];
    unsigned char n48;                  // 0x48
    unsigned char _unk0x49;
    unsigned short _unk0x4A;
    int _unk0x4C;
    void* _unk0x50[2];
    unsigned char n60;                  // 0x60
    unsigned char _unk0x61;
    unsigned short _unk0x62;
    int _unk0x64;
    void* _unk0x68[3];
    unsigned char n80;                  // 0x80
    unsigned char _unk0x81;
    unsigned short _unk0x82;
    int _unk0x84;
    void* _unk0x88[3];
    unsigned char nA0;                  // 0xA0
    unsigned char _unk0xA1;
    unsigned short _unk0xA2;
    int _unk0xA4;
    void* _unk0xA8[2];
    unsigned char nB8;                  // 0xB8
    unsigned char _unk0xB9;
    unsigned short _unk0xBA;
    int _unk0xBC;
    void* _unk0xC0[2];
    unsigned char nD0;                  // 0xD0
    unsigned char _unk0xD1;
    unsigned short _unk0xD2;
    int _unk0xD4;
    void* _unk0xD8[3];
    unsigned char nF0;                  // 0xF0
    unsigned char _unk0xF1;
    unsigned short _unk0xF2;
    int _unk0xF4;
    void* _unk0xF8[3];
};
struct Object_1432B9FE0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned long long n10;             // 0x10
};
struct Object_1432B9FE0_2
{
    long long _unk0x00[3];
};
struct Object_1432B9FE0_3
{
    void* _unk0x00[4];
};
struct Object_1432B9FE0_4
{
    void* p00;                          // 0x00
};
struct Object_1432B9FE0_5
{
    void* p00;                          // 0x00
};
struct Object_1432B9FE0_6
{
    void* p00;                          // 0x00
};

void* sub_00000001432A93D0(void*, void*);   // 0x00000001432A93D0
void* sub_00000001432ABA50(void*, void*);   // 0x00000001432ABA50
void* sub_00000001432B3040(void*, void*);   // 0x00000001432B3040
void sub_00000001432B3310(void*, int);   // 0x00000001432B3310
void* sub_00000001432B4640(void*, void*);   // 0x00000001432B4640
void* sub_00000001432B6050(void*, void*, void*);   // 0x00000001432B6050
void* sub_00000001432B6890(void*, void*);   // 0x00000001432B6890
void* sub_00000001432B72C0(void*, void*);   // 0x00000001432B72C0
void sub_00000001432B8CB0(void*, void*);   // 0x00000001432B8CB0
void sub_00000001432B96A0(void*, void*, void*);   // 0x00000001432B96A0
void sub_00000001432B9CA0(void*, void*, void*, void*);   // 0x00000001432B9CA0

// 0x00000001432B9FE0
void* sub_00000001432B9FE0(Object_1432B9FE0_1* pArg1, Object_1432B9FE0_4* pArg2)
{
    Object_1432B9FE0 tLocal1;
    sub_00000001432B72C0(pArg1, &tLocal1);
    sub_00000001432A93D0(&tLocal1.n01, sub_00000001432B4640(pArg1, &tLocal1.n02));
    if (!pArg1->p08)
    {
        return 0;
    }
    if (false)
    {
        sub_00000001432B96A0(pArg1, &tLocal1.n30, pArg2);
        *(Object_1432B9FE0_2*)(&tLocal1.n60) = *(Object_1432B9FE0_2*)(&tLocal1.n48);
        *(Object_1432B9FE0_2*)(&tLocal1.n80) = *(Object_1432B9FE0_2*)(&tLocal1.n30);
        tLocal1.p18 = sub_00000001432ABA50(&tLocal1.n80, &tLocal1.n60);
        *(Object_1432B9FE0_2*)(&tLocal1.nA0) = *(Object_1432B9FE0_2*)(&tLocal1.n48);
        *(Object_1432B9FE0_2*)(&tLocal1.nB8) = *(Object_1432B9FE0_2*)(&tLocal1.n30);
        *(Object_1432B9FE0_2*)(&tLocal1.nD0) = *(Object_1432B9FE0_2*)(&tLocal1.nA0);
        *(Object_1432B9FE0_2*)(&tLocal1.nF0) = *(Object_1432B9FE0_2*)(&tLocal1.nB8);
        Object_1432B9FE0_3 tLocal2;
        sub_00000001432B9CA0(pArg1, &tLocal2, &tLocal1.nF0, &tLocal1.nD0);
        return tLocal1.p18;
    }
    else
    {
        tLocal1.p20 = sub_00000001432B6890(pArg1, sub_00000001432B3040(&tLocal1, pArg2->p00));
        tLocal1.p10 = (Object_1432B9FE0_5*)sub_00000001432B6050(pArg1, tLocal1.p20, pArg2);
        tLocal1.p08 = (Object_1432B9FE0_6*)tLocal1.p10->p00;
        if (tLocal1.p08)
        {
            tLocal1.p28 = tLocal1.p08->p00;
            sub_00000001432B3310(tLocal1.p08, 0);
            sub_00000001432B8CB0(&tLocal1.n01, tLocal1.p08);
            tLocal1.p10->p00 = tLocal1.p28;
            --pArg1->n10;
            return (void*)1;
        }
        return 0;
    }
}
