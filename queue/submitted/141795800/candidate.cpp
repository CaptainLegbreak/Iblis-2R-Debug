// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_141795800;
struct Object_141795800_1;
struct Object_141795800_2;
struct Object_141795800_3;
struct Object_141795800_4;
struct Object_141795800_5;
struct Object_141795800_6;
struct Object_141795800
{
    unsigned char _unk0x00;
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char _unk0x03;
    int _unk0x04;
    Object_141795800_6* p08;            // 0x08
    Object_141795800_5* p10;            // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    unsigned char n38;                  // 0x38
    unsigned char _unk0x39;
    unsigned short _unk0x3A;
    int _unk0x3C;
    void* _unk0x40[2];
    unsigned char n50;                  // 0x50
    unsigned char _unk0x51;
    unsigned short _unk0x52;
    int _unk0x54;
    void* _unk0x58[3];
    unsigned char n70;                  // 0x70
    unsigned char _unk0x71;
    unsigned short _unk0x72;
    int _unk0x74;
    void* _unk0x78[3];
    unsigned char n90;                  // 0x90
    unsigned char _unk0x91;
    unsigned short _unk0x92;
    int _unk0x94;
    void* _unk0x98[3];
    unsigned char nB0;                  // 0xB0
    unsigned char _unk0xB1;
    unsigned short _unk0xB2;
    int _unk0xB4;
    void* _unk0xB8[2];
    unsigned char nC8;                  // 0xC8
    unsigned char _unk0xC9;
    unsigned short _unk0xCA;
    int _unk0xCC;
    void* _unk0xD0[2];
    unsigned char nE0;                  // 0xE0
    unsigned char _unk0xE1;
    unsigned short _unk0xE2;
    int _unk0xE4;
    void* _unk0xE8[3];
    unsigned char n100;                 // 0x100
    unsigned char _unk0x101;
    unsigned short _unk0x102;
    int _unk0x104;
    void* _unk0x108[3];
};
struct Object_141795800_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned long long n10;             // 0x10
};
struct Object_141795800_2
{
    long long _unk0x00[3];
};
struct Object_141795800_3
{
    void* _unk0x00[2];
};
struct Object_141795800_4
{
    void* p00;                          // 0x00
    void* a08[23];
};
struct Object_141795800_5
{
    void* p00;                          // 0x00
};
struct Object_141795800_6
{
    void* p00;                          // 0x00
};

void* EmbeddedString155(void*, void*);   // 0x000000014052EE20
void* sub_0000000141047650(void*, void*);   // 0x0000000141047650
void* sub_000000014106DA60(void*, Buffer*);   // 0x000000014106DA60
void sub_000000014106E2A0(void*, int);   // 0x000000014106E2A0
void* sub_00000001410740E0(void*, void*);   // 0x00000001410740E0
void* sub_0000000141075260(void*, void*, void*);   // 0x0000000141075260
void* sub_0000000141075320(void*, void*);   // 0x0000000141075320
void* sub_00000001410754A0(void*, void*);   // 0x00000001410754A0
void sub_0000000141079A20(void*, void*);   // 0x0000000141079A20
void* sub_000000014174B630(void*, void*);   // 0x000000014174B630
void sub_00000001417955D0(void*, void*, void*);   // 0x00000001417955D0
void sub_00000001417956D0(void*, void*, void*, void*);   // 0x00000001417956D0

// 0x0000000141795800
void* sub_0000000141795800(Object_141795800_1* pArg1, void* pArg2)
{
    Object_141795800 tLocal1;
    sub_00000001410754A0(pArg1, &tLocal1);
    sub_0000000141047650(&tLocal1.n01, sub_00000001410740E0(pArg1, &tLocal1.n02));
    if (!pArg1->p08)
    {
        return 0;
    }
    if (false)
    {
        sub_00000001417955D0(pArg1, &tLocal1.n38, pArg2);
        *(Object_141795800_2*)(&tLocal1.n70) = *(Object_141795800_2*)(&tLocal1.n50);
        *(Object_141795800_2*)(&tLocal1.n90) = *(Object_141795800_2*)(&tLocal1.n38);
        tLocal1.p18 = sub_000000014174B630(&tLocal1.n90, &tLocal1.n70);
        *(Object_141795800_2*)(&tLocal1.nB0) = *(Object_141795800_2*)(&tLocal1.n50);
        *(Object_141795800_2*)(&tLocal1.nC8) = *(Object_141795800_2*)(&tLocal1.n38);
        *(Object_141795800_2*)(&tLocal1.nE0) = *(Object_141795800_2*)(&tLocal1.nB0);
        *(Object_141795800_2*)(&tLocal1.n100) = *(Object_141795800_2*)(&tLocal1.nC8);
        Object_141795800_3 tLocal2;
        sub_00000001417956D0(pArg1, &tLocal2, &tLocal1.n100, &tLocal1.nE0);
        return tLocal1.p18;
    }
    else
    {
        Object_141795800_4 tLocal3;
        tLocal1.p20 = &tLocal3.a08;
        tLocal1.p28 = sub_0000000141075320(pArg1, sub_000000014106DA60(&tLocal1, (Buffer*)EmbeddedString155(tLocal1.p20, pArg2)));
        tLocal1.p10 = (Object_141795800_5*)sub_0000000141075260(pArg1, tLocal1.p28, pArg2);
        tLocal1.p08 = (Object_141795800_6*)tLocal1.p10->p00;
        if (tLocal1.p08)
        {
            tLocal1.p30 = tLocal1.p08->p00;
            sub_000000014106E2A0(tLocal1.p08, 0);
            sub_0000000141079A20(&tLocal1.n01, tLocal1.p08);
            tLocal1.p10->p00 = tLocal1.p30;
            --pArg1->n10;
            return (void*)1;
        }
        return 0;
    }
}
