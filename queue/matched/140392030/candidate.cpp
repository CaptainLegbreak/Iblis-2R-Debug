// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403851B0;
struct Object_140392030;
struct Object_140392030_1;
struct Object_140392030_2;
struct Object_140392030_3;
struct Object_140392030_4;
struct Object_140392030_5;
struct Object_140392030
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    float f18;                          // 0x18
};
struct Object_140392030_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    float f18;                          // 0x18
};
struct Object_140392030_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[2];
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[3];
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
    void* _unk0x98[2];
    unsigned char nA8;                  // 0xA8
    unsigned char _unk0xA9;
    unsigned short _unk0xAA;
    int _unk0xAC;
    void* _unk0xB0[2];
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
struct Object_140392030_3
{
    long long _unk0x00[3];
};
struct Object_140392030_4
{
    void* _unk0x00[3];
};
struct Object_140392030_5
{
    void* _unk0x00[3];
};

void sub_00000001403788E0(void*, void*);   // 0x00000001403788E0
bool sub_000000014037A550(void*, void*);   // 0x000000014037A550
void sub_0000000140381B70(void*, void*, void*);   // 0x0000000140381B70
void* sub_0000000140384D80(void*, void*, void*, void*);   // 0x0000000140384D80
void* sub_00000001403851B0(Object_1403851B0*, Object_1403851B0*);   // 0x00000001403851B0
void* sub_0000000140391FA0(void*, void*);   // 0x0000000140391FA0
void sub_0000000140395220(void*);   // 0x0000000140395220
void sub_0000000140396260(void*, void*);   // 0x0000000140396260
void sub_0000000140397730(void*, void*);   // 0x0000000140397730

struct Frame_140392030_1
{
    unsigned char nLocal2;
    unsigned char nLocal1;
    unsigned char nLocal4;
    bool nLocal6;
    void* pLocal3;
    void* pLocal5;
    void* pLocal7;
    void* pLocal9;
    void* pLocal3x;
    Object_140392030_2 tLocal8;
    Object_140392030_4 tLocal11;
    Object_140392030_5 tLocal12;
};

// 0x0000000140392030
void sub_0000000140392030(Object_140392030* pArg1, Object_140392030_1* pArg2)
{
    Frame_140392030_1 tFrame1;
    sub_00000001403788E0(&tFrame1.nLocal1, sub_0000000140391FA0(pArg1, &tFrame1.nLocal2));
    pArg1->p00 = pArg2->p00;
    pArg1->f18 = pArg2->f18;
    tFrame1.pLocal3 = sub_0000000140391FA0(pArg2, &tFrame1.nLocal4);
    tFrame1.pLocal5 = sub_0000000140391FA0(pArg1, &tFrame1.nLocal6);
    if (sub_000000014037A550(tFrame1.pLocal5, tFrame1.pLocal3))
    {
        sub_0000000140396260(pArg2, &tFrame1.pLocal7);
        sub_0000000140397730(pArg2, &tFrame1.tLocal8);
        sub_0000000140384D80(&tFrame1.tLocal8.n50, tFrame1.pLocal7, tFrame1.pLocal9, tFrame1.pLocal3x);
        sub_0000000140384D80(&tFrame1.tLocal8.n18, tFrame1.tLocal8.p00, tFrame1.tLocal8.p08, tFrame1.tLocal8.p10);
        pArg1->p10 = 0;
        sub_0000000140395220(pArg1);
        *(Object_140392030_3*)(&tFrame1.tLocal8.n30) = *(Object_140392030_3*)(&tFrame1.tLocal8.n18);
        *(Object_140392030_3*)(&tFrame1.tLocal8.n90) = *(Object_140392030_3*)sub_00000001403851B0((Object_1403851B0*)(&tFrame1.tLocal11), (Object_1403851B0*)(&tFrame1.tLocal8.n30));
        *(Object_140392030_3*)(&tFrame1.tLocal8.n70) = *(Object_140392030_3*)(&tFrame1.tLocal8.n50);
        *(Object_140392030_3*)(&tFrame1.tLocal8.nA8) = *(Object_140392030_3*)sub_00000001403851B0((Object_1403851B0*)(&tFrame1.tLocal12), (Object_1403851B0*)(&tFrame1.tLocal8.n70));
        *(Object_140392030_3*)(&tFrame1.tLocal8.nC0) = *(Object_140392030_3*)(&tFrame1.tLocal8.n90);
        *(Object_140392030_3*)(&tFrame1.tLocal8.nE0) = *(Object_140392030_3*)(&tFrame1.tLocal8.nA8);
        sub_0000000140381B70(pArg1, &tFrame1.tLocal8.nE0, &tFrame1.tLocal8.nC0);
        return;
    }
    pArg1->p10 = pArg2->p10;
    pArg1->p08 = pArg2->p08;
    pArg2->p10 = 0;
    pArg2->p08 = 0;
}
