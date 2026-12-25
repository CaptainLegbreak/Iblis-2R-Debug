// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142AE30D0_1;
struct Object_142AC6C90;
struct Object_142AC6C90_1;
struct Object_142AC6C90_2;
struct Object_142AC6C90_3;
struct Object_142AC6C90_4;
struct Object_142AC6C90_5;
struct Object_142AC6C90_6;
struct Object_142AC6C90_7;
struct Object_142AC6C90_8;
struct Object_142AC6C90
{
    void* _unk0x00[3];
};
struct Object_142AC6C90_1
{
    unsigned char n00;                  // 0x00
};
struct Object_142AC6C90_2
{
    void* p00;                          // 0x00
};
struct Object_142AC6C90_3
{
    char _unk0x00[0xA0];
    unsigned char nA0;                  // 0xA0
};
struct Object_142AC6C90_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned long long n18;             // 0x18
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    unsigned long long n30;             // 0x30
    char _unk0x38[0x8];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x2F];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x1F];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x2F];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x1F];
};
struct Object_142AC6C90_5
{
    unsigned char n00;                  // 0x00
};
struct Object_142AC6C90_6
{
    long long _unk0x00[9];
};
struct Object_142AC6C90_7
{
    unsigned char n00;                  // 0x00
};
struct Object_142AC6C90_8
{
    long long _unk0x00[3];
};

void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* sub_0000000142ACE190(void*, void*, void*, unsigned char);   // 0x0000000142ACE190
void* sub_0000000142ACE370(void*, void*);   // 0x0000000142ACE370
void* sub_0000000142ACF550(void*, void*);   // 0x0000000142ACF550
void sub_0000000142AD29B0(void*, void*, void*, unsigned char);   // 0x0000000142AD29B0
void sub_0000000142AD4200(void*, void*, void*, void*, unsigned char);   // 0x0000000142AD4200
void sub_0000000142AD6160(void*);   // 0x0000000142AD6160
void sub_0000000142AD8560(void*);   // 0x0000000142AD8560
void* sub_0000000142AE2B00(void*);   // 0x0000000142AE2B00
void* sub_0000000142AE2B20(void*);   // 0x0000000142AE2B20
void* sub_0000000142AE30D0(Object_142AE30D0_1*);   // 0x0000000142AE30D0
void* sub_0000000142AE3100(void*);   // 0x0000000142AE3100
void* sub_0000000142AE40B0(void*);   // 0x0000000142AE40B0

// one object in the frame
struct Group_142AC6C90_18
{
    void* pLocal18;
    void* pLocal19;
};

// 0x0000000142AC6C90
void sub_0000000142AC6C90(void* pArg1, Object_142AC6C90_3* pArg2)
{
    Object_142AC6C90 tLocal1;
    sub_0000000142AD6160(&tLocal1);
    Object_142AC6C90_1 tLocal3 = {};
    unsigned char nLocal2 = tLocal3.n00;
    unsigned char nLocal4 = nLocal2;
    unsigned char nLocal5 = nLocal4;
    void* pLocal7;
    void* pLocal6 = ((Object_142AC6C90_2*)sub_0000000142ACE370(&pLocal7, &tLocal1))->p00;
    void* pLocal8 = pLocal6;
    void* pLocal9 = pLocal8;
    void* pLocal10 = sub_0000000142AE30D0((Object_142AE30D0_1*)(&pArg2->nA0));
    void* pLocal11 = sub_0000000142AE2B00(&pArg2->nA0);
    Object_142AC6C90_4 tLocal12;
    sub_0000000142AD4200(&tLocal12, pLocal11, pLocal10, pLocal9, nLocal5);
    Object_142AC6C90_5 tLocal14 = {};
    unsigned char nLocal13 = tLocal14.n00;
    unsigned char nLocal15 = nLocal13;
    void* pLocal16 = sub_0000000142AE3100(&tLocal1);
    void* pLocal17 = sub_0000000142AE2B20(&tLocal1);
    Group_142AC6C90_18 tGroup18;

    sub_0000000142AD29B0(&tGroup18.pLocal18, pLocal17, pLocal16, nLocal15);
    *(Object_142AC6C90_6*)(&tLocal12.n40) = *(Object_142AC6C90_6*)tGroup18.pLocal18;
    *(Object_142AC6C90_6*)(&tLocal12.n90) = *(Object_142AC6C90_6*)tGroup18.pLocal19;
    void* pLocal20 = sub_0000000142ACF550(sub_0000000142AE2B20(&tLocal1), tGroup18.pLocal19);
    Object_142AC6C90_7 tLocal22 = {};
    unsigned char nLocal21 = tLocal22.n00;
    unsigned char nLocal23 = nLocal21;
    void* pLocal24 = sub_0000000142AE3100(&tLocal1);
    void* pLocal25 = sub_0000000142AE2B20(&tLocal1);
    void* pLocal26 = sub_0000000142ACE190(pLocal25, pLocal24, 0, nLocal23);
    *(Object_142AC6C90_8*)(&tLocal12.n08) = *(Object_142AC6C90_8*)(&tLocal12.n70);
    sub_000000014033DA40(pArg1, (void*)"%u,", (void*)(tLocal12.n18 / 0x100000));
    *(Object_142AC6C90_8*)(&tLocal12.n20) = *(Object_142AC6C90_8*)(&tLocal12.nC0);
    sub_000000014033DA40(pArg1, (void*)"%u,", (void*)(tLocal12.n30 / 0x100000));
    sub_000000014033DA40(pArg1, (void*)"%u,", (void*)((unsigned long long)pLocal26 / (unsigned long long)sub_0000000142AE40B0(&tLocal1)));
    sub_000000014033DA40(pArg1, (void*)"%u,", pLocal20);
    sub_0000000142AD8560(&tLocal1);
}
