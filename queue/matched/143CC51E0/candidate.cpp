// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CC51E0;
struct Object_143CC51E0_1;
struct Object_143CC51E0_2;
struct Object_143CC51E0_3;
struct Object_143CC51E0_4;
struct Object_143CC51E0
{
    unsigned char _unk0x00;
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char _unk0x03;
    int _unk0x04;
    Object_143CC51E0_4* p08;            // 0x08
    Object_143CC51E0_3* p10;            // 0x10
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
    void* _unk0xA8[3];
    unsigned char nC0;                  // 0xC0
    unsigned char _unk0xC1;
    unsigned short _unk0xC2;
    int _unk0xC4;
    void* _unk0xC8[3];
    unsigned char nE0;                  // 0xE0
    unsigned char _unk0xE1;
    unsigned short _unk0xE2;
    int _unk0xE4;
    void* _unk0xE8[3];
};
struct Object_143CC51E0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned long long n10;             // 0x10
};
struct Object_143CC51E0_2
{
    void* _unk0x00[3];
};
struct Object_143CC51E0_3
{
    void* p00;                          // 0x00
};
struct Object_143CC51E0_4
{
    void* p00;                          // 0x00
};

void* sub_000000014035A7E0(void*, void*);   // 0x000000014035A7E0
void* sub_0000000140361260(void*, void*);   // 0x0000000140361260
void* sub_00000001415D40E0(void*, void*);   // 0x00000001415D40E0
void sub_00000001415D6880(void*, int);   // 0x00000001415D6880
void* sub_00000001415D68F0(void*, void*);   // 0x00000001415D68F0
void* sub_00000001415D6B00(void*, void*, void*);   // 0x00000001415D6B00
void* sub_00000001415D6BC0(void*, void*);   // 0x00000001415D6BC0
void sub_00000001415D6FB0(void*, void*);   // 0x00000001415D6FB0
void* sub_0000000143CBDDA0(void*, void*);   // 0x0000000143CBDDA0
void sub_0000000143CC4BB0(void*, void*, void*);   // 0x0000000143CC4BB0
void sub_0000000143CC4EC0(void*, void*, void*, void*);   // 0x0000000143CC4EC0

// 0x0000000143CC51E0
void* sub_0000000143CC51E0(Object_143CC51E0_1* pArg1, void* pArg2)
{
    Object_143CC51E0 tLocal1;
    sub_0000000140361260(pArg1, &tLocal1);
    sub_00000001415D40E0(&tLocal1.n01, sub_00000001415D68F0(pArg1, &tLocal1.n02));
    if (!pArg1->p08)
    {
        return 0;
    }
    if (false)
    {
        sub_0000000143CC4BB0(pArg1, &tLocal1.n30, pArg2);
        *(Object_143CC51E0_2*)(&tLocal1.n60) = *(Object_143CC51E0_2*)(&tLocal1.n48);
        *(Object_143CC51E0_2*)(&tLocal1.n80) = *(Object_143CC51E0_2*)(&tLocal1.n30);
        tLocal1.p18 = sub_0000000143CBDDA0(&tLocal1.n80, &tLocal1.n60);
        *(Object_143CC51E0_2*)(&tLocal1.nA0) = *(Object_143CC51E0_2*)(&tLocal1.n48);
        *(Object_143CC51E0_2*)(&tLocal1.nC0) = *(Object_143CC51E0_2*)(&tLocal1.n30);
        sub_0000000143CC4EC0(pArg1, &tLocal1.nE0, &tLocal1.nC0, &tLocal1.nA0);
        return tLocal1.p18;
    }
    else
    {
        tLocal1.p20 = sub_00000001415D6BC0(pArg1, sub_000000014035A7E0(&tLocal1, pArg2));
        tLocal1.p10 = (Object_143CC51E0_3*)sub_00000001415D6B00(pArg1, tLocal1.p20, pArg2);
        tLocal1.p08 = (Object_143CC51E0_4*)tLocal1.p10->p00;
        if (tLocal1.p08)
        {
            tLocal1.p28 = tLocal1.p08->p00;
            sub_00000001415D6880(tLocal1.p08, 0);
            sub_00000001415D6FB0(&tLocal1.n01, tLocal1.p08);
            tLocal1.p10->p00 = tLocal1.p28;
            --pArg1->n10;
            return (void*)1;
        }
        return 0;
    }
}
