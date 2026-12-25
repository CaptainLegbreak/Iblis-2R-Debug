// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432CBA20;
struct Object_1432CBA20_1;
struct Object_1432CBA20_2;
struct Object_1432CBA20_3;
struct Object_1432CBA20_4;
struct Object_1432CBA20_5;
struct Object_1432CBA20
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    float f18;                          // 0x18
};
struct Object_1432CBA20_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    float f18;                          // 0x18
};
struct Object_1432CBA20_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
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
    void* _unk0x98[3];
    unsigned char nB0;                  // 0xB0
    unsigned char _unk0xB1;
    unsigned short _unk0xB2;
    int _unk0xB4;
    void* _unk0xB8[3];
    unsigned char nD0;                  // 0xD0
    unsigned char _unk0xD1;
    unsigned short _unk0xD2;
    int _unk0xD4;
    void* _unk0xD8[2];
};
struct Object_1432CBA20_3
{
    long long _unk0x00[3];
};
struct Object_1432CBA20_4
{
    void* _unk0x00[3];
};
struct Object_1432CBA20_5
{
    void* _unk0x00[3];
};

void sub_00000001432C94E0(void*, void*);   // 0x00000001432C94E0
bool sub_00000001432C9690(void*, void*);   // 0x00000001432C9690
void sub_00000001432C9F40(void*, void*, void*);   // 0x00000001432C9F40
void sub_00000001432CA860(void*, void*, void*, void*);   // 0x00000001432CA860
void* sub_00000001432CA900(void*, void*);   // 0x00000001432CA900
void* sub_00000001432CB990(void*, void*);   // 0x00000001432CB990
void sub_00000001432CC480(void*);   // 0x00000001432CC480
void sub_00000001432CC7A0(void*, void*);   // 0x00000001432CC7A0
void sub_00000001432CCC90(void*, void*);   // 0x00000001432CCC90

// 0x00000001432CBA20
void sub_00000001432CBA20(Object_1432CBA20* pArg1, Object_1432CBA20_1* pArg2)
{
    unsigned char nLocal2;
    unsigned char nLocal1;
    sub_00000001432C94E0(&nLocal1, sub_00000001432CB990(pArg1, &nLocal2));
    pArg1->p00 = pArg2->p00;
    pArg1->f18 = pArg2->f18;
    unsigned char nLocal3;
    unsigned char nLocal4;
    if (sub_00000001432C9690(sub_00000001432CB990(pArg1, &nLocal3), sub_00000001432CB990(pArg2, &nLocal4)))
    {
        Object_1432CBA20_2 tLocal5;
        sub_00000001432CC7A0(pArg2, &tLocal5);
        sub_00000001432CCC90(pArg2, &tLocal5.p18);
        sub_00000001432CA860(&tLocal5.n70, tLocal5.p00, tLocal5.p08, tLocal5.p10);
        sub_00000001432CA860(&tLocal5.n30, tLocal5.p18, tLocal5.p20, tLocal5.p28);
        pArg1->p10 = 0;
        sub_00000001432CC480(pArg1);
        *(Object_1432CBA20_3*)(&tLocal5.n50) = *(Object_1432CBA20_3*)(&tLocal5.n30);
        Object_1432CBA20_4 tLocal6;
        *(Object_1432CBA20_3*)(&tLocal5.nB0) = *(Object_1432CBA20_3*)sub_00000001432CA900(&tLocal6, &tLocal5.n50);
        *(Object_1432CBA20_3*)(&tLocal5.n90) = *(Object_1432CBA20_3*)(&tLocal5.n70);
        Object_1432CBA20_5 tLocal7;
        *(Object_1432CBA20_3*)(&tLocal5.nD0) = *(Object_1432CBA20_3*)sub_00000001432CA900(&tLocal7, &tLocal5.n90);
        sub_00000001432C9F40(pArg1, &tLocal5.nD0, &tLocal5.nB0);
        return;
    }
    pArg1->p10 = pArg2->p10;
    pArg1->p08 = pArg2->p08;
    pArg2->p10 = 0;
    pArg2->p08 = 0;
}
