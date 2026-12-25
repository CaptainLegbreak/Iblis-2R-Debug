// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141478460;
struct Object_141478460_1;
struct Object_141478460_2;
struct Object_141478460_1;
struct Object_141478460_4;
struct Object_141478460_5;
struct Object_141478460_4;
struct Object_141478460
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_141478460_1
{
    int _unk0x00[3];
};
struct Object_141478460_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x4];
    float f10;                          // 0x10
    unsigned char n14;                  // 0x14
    char _unk0x15[0xB];
};
struct Object_141478460_4
{
    long long _unk0x00[8];
};
struct Object_141478460_5
{
    void* _unk0x00[8];
};

void sub_00000001406D30F0(void*, void*, void*, int);   // 0x00000001406D30F0
void* sub_00000001411235E0(void*, void*);   // 0x00000001411235E0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350

// 0x0000000141478460
void sub_0000000141478460(void* pArg1, Object_141478460* pArg2, void* pArg3)
{
    if (pArg2->f0C > 0.0f)
    {
        Object_141478460_2 tLocal1;
        *(Object_141478460_1*)(&tLocal1.n14) = *(Object_141478460_1*)pArg3;
        tLocal1.f10 = 1.0f * (pArg2->f0C / 10.0f);
        tLocal1.f00 = pArg2->f00;
        tLocal1.f04 = pArg2->f04;
        tLocal1.f08 = pArg2->f08;
        Object_141478460_1 tLocal2;
        tLocal2 = *(Object_141478460_1*)(&tLocal1);
        Object_141478460_4 tLocal4;
        Object_141478460_5 tLocal3;
        tLocal4 = *(Object_141478460_4*)sub_00000001411235E0(&tLocal3, &tLocal2);
        void* pLocal5 = sub_0000000142B78350();
        sub_00000001406D30F0(pLocal5, &tLocal4, &tLocal1.f10, 0);
        pArg2->f0C -= 1.0f;
    }
}
