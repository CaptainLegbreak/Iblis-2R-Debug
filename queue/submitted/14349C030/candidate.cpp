// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143460CE0;
struct Object_14349C520;
struct Object_14349C830;
struct Object_14349CC30;
struct Object_1434B9340;
struct Object_1434BBC30_1;
struct Object_1434BC460;
struct Object_1434BC460_1;
struct Object_1434BD460_1;
struct Object_14349C030;
struct Object_14349C030_1;
struct Object_14349C030_2;
struct Object_14349C030
{
    void* _unk0x00[2];
    Object_14349C030_2* p10;            // 0x10
    void* _unk0x18[2];
    void* p28;                          // 0x28
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    unsigned char n38;                  // 0x38
    unsigned char _unk0x39;
    unsigned short _unk0x3A;
    int _unk0x3C;
    unsigned char n40;                  // 0x40
    unsigned char _unk0x41;
    unsigned short _unk0x42;
    int _unk0x44;
    unsigned char n48;                  // 0x48
    unsigned char _unk0x49;
    unsigned short _unk0x4A;
    int _unk0x4C;
    void* _unk0x50[2];
    void* p60;                          // 0x60
    void* _unk0x68[1];
    void* p70;                          // 0x70
    void* p78;                          // 0x78
    void* p80;                          // 0x80
    void* p88;                          // 0x88
    void* _unk0x90[2];
};
struct Object_14349C030_1
{
    int n00;                            // 0x00
};
struct Object_14349C030_2
{
    int n00;                            // 0x00
};
struct Interface_14349C030
{
    virtual void* vf0(int);
};

void* operator new(unsigned long long);   // 0x00000001433D7BB0
// iblis: differs the operator itself
void* sub_0000000143460CE0(Object_143460CE0*, void*, int*);   // 0x0000000143460CE0
void* sub_000000014349C520(Object_14349C520*, void*, void*, int*);   // 0x000000014349C520
void sub_000000014349C830(Object_14349C830*);   // 0x000000014349C830
void* sub_000000014349CC30(Object_14349CC30*);   // 0x000000014349CC30
void* sub_000000014349D740(void*, int);   // 0x000000014349D740
char sub_000000014349D7B0(int);   // 0x000000014349D7B0
void sub_00000001434B7680(Object_1434B9340*);   // 0x00000001434B7680
void sub_00000001434BB520(Object_1434BBC30_1*);   // 0x00000001434BB520
void* sub_00000001434BC460(Object_1434BC460*, Object_1434BC460_1*, void*);   // 0x00000001434BC460
void sub_00000001434BC630(Object_1434BD460_1*);   // 0x00000001434BC630

// 0x000000014349C030
void* sub_000000014349C030(void* pArg1, void* pArg2, Object_14349C030_1* pArg3)
{
    Object_14349C030 tLocal1;
    sub_000000014349C520((Object_14349C520*)(&tLocal1), pArg1, pArg2, (int*)pArg3);
    if (sub_000000014349D7B0(pArg3->n00))
    {
        void* pLocal2 = 0;
        sub_000000014349C830((Object_14349C830*)(&tLocal1));
        return pLocal2;
    }
    sub_00000001434B7680((Object_1434B9340*)tLocal1.p28);
    sub_00000001434BB520((Object_1434BBC30_1*)tLocal1.p60);
    void* pLocal3 = operator new(32);
    tLocal1.p70 = pLocal3 ? sub_00000001434BC460((Object_1434BC460*)pLocal3, (Object_1434BC460_1*)(&tLocal1), &tLocal1.n30) : 0;
    void* pLocal4 = operator new(32);
    tLocal1.p78 = pLocal4 ? sub_00000001434BC460((Object_1434BC460*)pLocal4, (Object_1434BC460_1*)(&tLocal1), &tLocal1.n38) : 0;
    void* pLocal5 = operator new(32);
    tLocal1.p80 = pLocal5 ? sub_00000001434BC460((Object_1434BC460*)pLocal5, (Object_1434BC460_1*)(&tLocal1), &tLocal1.n40) : 0;
    void* pLocal6 = operator new(32);
    tLocal1.p88 = pLocal6 ? sub_00000001434BC460((Object_1434BC460*)pLocal6, (Object_1434BC460_1*)(&tLocal1), &tLocal1.n48) : 0;
    if (!tLocal1.p70 || !tLocal1.p78 || !tLocal1.p80 || !tLocal1.p88)
    {
        pArg3->n00 = 7;
        void* pLocal7 = tLocal1.p70;
        void* pLocal8;
        if (pLocal7)
        {
            pLocal8 = sub_000000014349D740(pLocal7, 1);
        }
        else
        {
            pLocal8 = 0;
        }
        tLocal1.p70 = 0;
        void* pLocal9 = tLocal1.p78;
        void* pLocal10;
        if (pLocal9)
        {
            pLocal10 = sub_000000014349D740(pLocal9, 1);
        }
        else
        {
            pLocal10 = 0;
        }
        tLocal1.p78 = 0;
        void* pLocal11 = tLocal1.p80;
        void* pLocal12;
        if (pLocal11)
        {
            pLocal12 = sub_000000014349D740(pLocal11, 1);
        }
        else
        {
            pLocal12 = 0;
        }
        tLocal1.p80 = 0;
        void* pLocal13 = tLocal1.p88;
        void* pLocal14;
        if (pLocal13)
        {
            pLocal14 = sub_000000014349D740(pLocal13, 1);
        }
        else
        {
            pLocal14 = 0;
        }
        tLocal1.p88 = 0;
        void* pLocal15 = 0;
        sub_000000014349C830((Object_14349C830*)(&tLocal1));
        return pLocal15;
    }
    sub_00000001434BC630((Object_1434BD460_1*)tLocal1.p70);
    sub_00000001434BC630((Object_1434BD460_1*)tLocal1.p78);
    sub_00000001434BC630((Object_1434BD460_1*)tLocal1.p80);
    sub_00000001434BC630((Object_1434BD460_1*)tLocal1.p88);
    void* pLocal16 = sub_000000014349CC30((Object_14349CC30*)(&tLocal1));
    if (sub_000000014349D7B0(tLocal1.p10->n00))
    {
        void* pLocal17 = 0;
        sub_000000014349C830((Object_14349C830*)(&tLocal1));
        return pLocal17;
    }
    void* pLocal18 = operator new(424);
    void* pLocal19 = pLocal18 ? sub_0000000143460CE0((Object_143460CE0*)pLocal18, pLocal16, (int*)pArg3) : 0;
    if (sub_000000014349D7B0(pArg3->n00))
    {
        void* pLocal20 = pLocal19;
        void* pLocal21;
        if (pLocal20)
        {
            pLocal21 = ((Interface_14349C030*)pLocal20)->vf0(1);
        }
        else
        {
            pLocal21 = 0;
        }
        pLocal19 = 0;
    }
    else
    {
        if (!pLocal19)
        {
            pArg3->n00 = 7;
        }
    }
    void* pLocal22 = pLocal19;
    sub_000000014349C830((Object_14349C830*)(&tLocal1));
    return pLocal22;
}
