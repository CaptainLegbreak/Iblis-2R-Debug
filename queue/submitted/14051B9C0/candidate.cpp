// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14051B6B0;
struct Object_14051B6B0_1;
struct Object_14051B6B0_2;
struct Object_14051B9C0;
struct Object_14051B9C0_1;
struct Object_14051B9C0_2;
struct Object_14051B9C0_3;
struct Object_14051B9C0_4;
struct Object_14051B9C0_5;
struct Object_14051B9C0
{
    unsigned char _unk0x00;
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char _unk0x03;
    int _unk0x04;
    Object_14051B9C0_5* p08;            // 0x08
    Object_14051B9C0_4* p10;            // 0x10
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
};
struct Object_14051B9C0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned long long n10;             // 0x10
};
struct Object_14051B9C0_2
{
    long long _unk0x00[3];
};
struct Object_14051B9C0_3
{
    void* _unk0x00[4];
};
struct Object_14051B9C0_4
{
    void* p00;                          // 0x00
};
struct Object_14051B9C0_5
{
    void* p00;                          // 0x00
};

void* sub_0000000140516220(void*, void*);   // 0x0000000140516220
void* sub_0000000140516690(void*, void*);   // 0x0000000140516690
void* sub_0000000140519310(void*, void*);   // 0x0000000140519310
void* sub_0000000140519C20(void*, void*);   // 0x0000000140519C20
void* sub_000000014051A4B0(void*, void*, void*);   // 0x000000014051A4B0
void* sub_000000014051A690(void*, void*);   // 0x000000014051A690
void* sub_000000014051A730(void*, void*);   // 0x000000014051A730
void sub_000000014051B300(void*, void*);   // 0x000000014051B300
void sub_000000014051B5B0(void*, void*, void*);   // 0x000000014051B5B0
void* sub_000000014051B6B0(Object_14051B6B0_2*, Object_14051B6B0*, Object_14051B6B0_1*, void**);   // 0x000000014051B6B0

// 0x000000014051B9C0
void* sub_000000014051B9C0(Object_14051B9C0_1* pArg1, void* pArg2)
{
    Object_14051B9C0 tLocal1;
    sub_000000014051A730(pArg1, &tLocal1);
    sub_0000000140516220(&tLocal1.n01, sub_0000000140519C20(pArg1, &tLocal1.n02));
    if (!pArg1->p08)
    {
        return 0;
    }
    if (false)
    {
        sub_000000014051B5B0(pArg1, &tLocal1.n30, pArg2);
        *(Object_14051B9C0_2*)(&tLocal1.n60) = *(Object_14051B9C0_2*)(&tLocal1.n48);
        *(Object_14051B9C0_2*)(&tLocal1.n80) = *(Object_14051B9C0_2*)(&tLocal1.n30);
        tLocal1.p18 = sub_0000000140516690(&tLocal1.n80, &tLocal1.n60);
        *(Object_14051B9C0_2*)(&tLocal1.nA0) = *(Object_14051B9C0_2*)(&tLocal1.n48);
        *(Object_14051B9C0_2*)(&tLocal1.nC0) = *(Object_14051B9C0_2*)(&tLocal1.n30);
        Object_14051B9C0_3 tLocal2;
        sub_000000014051B6B0((Object_14051B6B0_2*)pArg1, (Object_14051B6B0*)(&tLocal2), (Object_14051B6B0_1*)(&tLocal1.nC0), (void**)(&tLocal1.nA0));
        return tLocal1.p18;
    }
    else
    {
        tLocal1.p20 = sub_000000014051A690(pArg1, sub_0000000140519310(&tLocal1, pArg2));
        tLocal1.p10 = (Object_14051B9C0_4*)sub_000000014051A4B0(pArg1, tLocal1.p20, pArg2);
        tLocal1.p08 = (Object_14051B9C0_5*)tLocal1.p10->p00;
        if (tLocal1.p08)
        {
            tLocal1.p28 = tLocal1.p08->p00;
            sub_000000014051B300(&tLocal1.n01, tLocal1.p08);
            tLocal1.p10->p00 = tLocal1.p28;
            --pArg1->n10;
            return (void*)1;
        }
        return 0;
    }
}
