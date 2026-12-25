// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433A0370;
struct Object_1433A0370_1;
struct Object_14339D740;
struct Object_14339D740_1;
struct Object_14339D740_2;
struct Object_14339D740_3;
struct Object_14339D740_4;
struct Object_14339D740_5;
struct Object_14339D740_6;
struct Object_14339D740
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    unsigned char n0A;                  // 0x0A
    unsigned char n0B;                  // 0x0B
    unsigned char n0C;                  // 0x0C
    unsigned char n0D;                  // 0x0D
    unsigned char n0E;                  // 0x0E
    unsigned char n0F;                  // 0x0F
};
struct Object_14339D740_1
{
    Object_14339D740_4* p00;            // 0x00
};
struct Object_14339D740_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_14339D740_3
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
    char _unk0x61[0xF];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x4F];
    void* pC0;                          // 0xC0
    void* pC8;                          // 0xC8
    char _unk0xD0[0xC8];
    void* p198;                         // 0x198
};
struct Object_14339D740_4
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14339D740_5
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_14339D740_6
{
    long long _unk0x00[2];
};
struct Interface_14339D740
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual int vf3(void*, void*, void*);
    virtual int vf4(void*, int, void*);
};

void* sub_000000014336E0D0(void*, void*);   // 0x000000014336E0D0
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_000000014339F9D0(void*, void*);   // 0x000000014339F9D0
void sub_00000001433A0370(Object_1433A0370_1*, Object_1433A0370*);   // 0x00000001433A0370
void sub_00000001433AF180(void*);   // 0x00000001433AF180
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x000000014339D740
int sub_000000014339D740(Object_14339D740_3* pArg1, void* pArg2, Object_14339D740_1* pArg3)
{
    Object_14339D740 tLocal1;
    tLocal1.n00 = 240;
    tLocal1.n04 = 0;
    tLocal1.n06 = 13;
    tLocal1.n08 = 0;
    tLocal1.n09 = 0;
    tLocal1.n0A = 0;
    tLocal1.n0B = 0;
    tLocal1.n0C = 0;
    tLocal1.n0D = 0;
    tLocal1.n0E = 0;
    tLocal1.n0F = 0;
    memcpy(&tLocal1.n08, &pArg2, 8);
    pArg3->p00 = 0;
    int nLocal2 = 0;
    int nLocal3 = 16;
    Object_14339D740_2 tLocal4;
    nLocal2 = ((Interface_14339D740*)pArg2)->vf3(&tLocal1, &nLocal3, &tLocal4);
    if (nLocal2 < 0 || pArg1->p198 != tLocal4.p08)
    {
        int nLocal5 = 1;
        pArg3->p00 = (Object_14339D740_4*)sub_000000014336E0D0(pArg1->pC0, &nLocal5);
        nLocal2 = sub_000000014339F9D0(pArg3->p00, pArg1->pC8);
        sub_00000001433A0370((Object_1433A0370_1*)(&pArg1->n60), (Object_1433A0370*)(&pArg3->p00->n10));
        sub_00000001433AF180(&pArg1->n70);
        if (nLocal2 >= 0)
        {
            Object_14339D740_5 tLocal6;
            tLocal6.p00 = pArg3->p00;
            tLocal6.p08 = pArg1->p198;
            *(Object_14339D740_6*)(&tLocal4) = *(Object_14339D740_6*)(&tLocal6);
            nLocal2 = ((Interface_14339D740*)pArg2)->vf4(&tLocal1, 16, &tLocal4);
        }
    }
    pArg3->p00 = (Object_14339D740_4*)tLocal4.p00;
    return nLocal2;
}
