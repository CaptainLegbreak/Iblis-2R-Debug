// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142ACD2D0;
struct Object_142AE30D0_1;
struct Object_142AC73D0;
struct Object_142AC73D0_1;
struct Object_142AC73D0_2;
struct Object_142AC73D0_3;
struct Object_142AC73D0_4;
struct Object_142AC73D0_5;
struct Object_142AC73D0_6;
struct Object_142AC73D0_7;
struct Object_142AC73D0
{
    void* _unk0x00[3];
};
struct Object_142AC73D0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_142AC73D0_2
{
    void* p00;                          // 0x00
};
struct Object_142AC73D0_3
{
    char _unk0x00[0xA0];
    unsigned char nA0;                  // 0xA0
};
struct Object_142AC73D0_4
{
    void* _unk0x00[2];
};
struct Object_142AC73D0_5
{
    unsigned char n00;                  // 0x00
};
struct Object_142AC73D0_6
{
    void* _unk0x00[1];
    int n08;                            // 0x08
    int _unk0x0C;
    void* _unk0x10[24];
    unsigned char nD0;                  // 0xD0
    unsigned char _unk0xD1;
    unsigned short _unk0xD2;
    int _unk0xD4;
    int nD8;                            // 0xD8
    int _unk0xDC;
    void* _unk0xE0[24];
};
struct Object_142AC73D0_7
{
    unsigned char n00;                  // 0x00
};

void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
int sub_0000000142ACD2D0(Object_142ACD2D0*, Object_142ACD2D0*, int, unsigned char);   // 0x0000000142ACD2D0
void* sub_0000000142ACE340(void*, void*);   // 0x0000000142ACE340
int sub_0000000142ACF4D0(void*, void*);   // 0x0000000142ACF4D0
void sub_0000000142AD0C90(void*, void*, void*, unsigned char);   // 0x0000000142AD0C90
void sub_0000000142AD38E0(void*, void*, void*, void*, unsigned char);   // 0x0000000142AD38E0
void sub_0000000142AD6020(void*);   // 0x0000000142AD6020
void sub_0000000142AD6940(void*, void*);   // 0x0000000142AD6940
void sub_0000000142AD8520(void*);   // 0x0000000142AD8520
void* sub_0000000142AE2AE0(void*);   // 0x0000000142AE2AE0
void* sub_0000000142AE2B00(void*);   // 0x0000000142AE2B00
void* sub_0000000142AE30A0(void*);   // 0x0000000142AE30A0
void* sub_0000000142AE30D0(Object_142AE30D0_1*);   // 0x0000000142AE30D0
void* sub_0000000142AE4070(void*);   // 0x0000000142AE4070

extern "C" void __stosb(unsigned char*, unsigned char, unsigned long long);
#pragma intrinsic(__stosb)

struct Frame_142AC73D0_1
{
    Object_142AC73D0_1 tLocal3;
    unsigned char nLocal2;
    unsigned char nLocal4;
    unsigned char nLocal5;
    Object_142AC73D0_5 tLocal14;
    unsigned char nLocal13;
    unsigned char nLocal15;
    Object_142AC73D0_7 tLocal23;
    unsigned char nLocal22;
    unsigned char nLocal24;
    unsigned int nLocal27;
    int nLocal21;
    Object_142AC73D0 tLocal1;
    void* pLocal6;
    void* pLocal8;
    void* pLocal9;
    void* pLocal10;
    void* pLocal11;
    void* pLocal16;
    void* pLocal17;
    void* pLocal25;
};

struct Frame_142AC73D0_2
{
    void* pLocal18;
    void* pLocal20;
};

// 0x0000000142AC73D0
void sub_0000000142AC73D0(void* pArg1, Object_142AC73D0_3* pArg2)
{
    Frame_142AC73D0_1 tFrame1;
    Frame_142AC73D0_2 tFrame2;
    sub_0000000142AD6020(&tFrame1.tLocal1);
    __stosb((unsigned char*)(&tFrame1.tLocal3), 0, 1);
    tFrame1.nLocal2 = tFrame1.tLocal3.n00;
    tFrame1.nLocal4 = tFrame1.nLocal2;
    tFrame1.nLocal5 = tFrame1.nLocal4;
    void* pLocal7;
    tFrame1.pLocal6 = ((Object_142AC73D0_2*)sub_0000000142ACE340(&pLocal7, &tFrame1.tLocal1))->p00;
    tFrame1.pLocal8 = tFrame1.pLocal6;
    tFrame1.pLocal9 = tFrame1.pLocal8;
    tFrame1.pLocal10 = sub_0000000142AE30D0((Object_142AE30D0_1*)(&pArg2->nA0));
    tFrame1.pLocal11 = sub_0000000142AE2B00(&pArg2->nA0);
    Object_142AC73D0_4 tLocal12;
    sub_0000000142AD38E0(&tLocal12, tFrame1.pLocal11, tFrame1.pLocal10, tFrame1.pLocal9, tFrame1.nLocal5);
    __stosb((unsigned char*)(&tFrame1.tLocal14), 0, 1);
    tFrame1.nLocal13 = tFrame1.tLocal14.n00;
    tFrame1.nLocal15 = tFrame1.nLocal13;
    tFrame1.pLocal16 = sub_0000000142AE30A0(&tFrame1.tLocal1);
    tFrame1.pLocal17 = sub_0000000142AE2AE0(&tFrame1.tLocal1);
    sub_0000000142AD0C90(&tFrame2.pLocal18, tFrame1.pLocal17, tFrame1.pLocal16, tFrame1.nLocal15);
    Object_142AC73D0_6 tLocal19;
    sub_0000000142AD6940(&tLocal19, tFrame2.pLocal18);
    sub_0000000142AD6940(&tLocal19.nD0, tFrame2.pLocal20);
    tFrame1.nLocal21 = sub_0000000142ACF4D0(sub_0000000142AE2AE0(&tFrame1.tLocal1), tFrame2.pLocal20);
    __stosb((unsigned char*)(&tFrame1.tLocal23), 0, 1);
    tFrame1.nLocal22 = tFrame1.tLocal23.n00;
    tFrame1.nLocal24 = tFrame1.nLocal22;
    tFrame1.pLocal25 = sub_0000000142AE30A0(&tFrame1.tLocal1);
    void* pLocal26 = sub_0000000142AE2AE0(&tFrame1.tLocal1);
    tFrame1.nLocal27 = sub_0000000142ACD2D0((Object_142ACD2D0*)pLocal26, (Object_142ACD2D0*)tFrame1.pLocal25, 0, tFrame1.nLocal24);
    sub_000000014033DA40(pArg1, (void*)"%u,", tLocal19.n08);
    sub_000000014033DA40(pArg1, (void*)"%u,", tLocal19.nD8);
    sub_000000014033DA40(pArg1, (void*)"%u,", (int)((unsigned long long)((unsigned long long)tFrame1.nLocal27) / (unsigned long long)sub_0000000142AE4070(&tFrame1.tLocal1)));
    sub_000000014033DA40(pArg1, (void*)"%u,", tFrame1.nLocal21);
    sub_0000000142AD8520(&tFrame1.tLocal1);
}
