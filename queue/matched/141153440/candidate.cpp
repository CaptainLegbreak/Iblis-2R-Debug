// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1408A75A0_1;
struct Object_141153440;
struct Object_141153440_1;
struct Object_141153440_2;
struct Object_141153440_2;
struct Object_141153440_2;
struct alignas(8) Object_141153440
{
    int n00;                            // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    int _unk0x14;
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[1];
    unsigned char n38;                  // 0x38
    unsigned char _unk0x39;
    unsigned short _unk0x3A;
    int _unk0x3C;
    void* _unk0x40[1];
    unsigned char n48;                  // 0x48
    unsigned char _unk0x49;
    unsigned short _unk0x4A;
    int _unk0x4C;
    void* _unk0x50[7];
    unsigned char n88;                  // 0x88
    unsigned char _unk0x89;
    unsigned short _unk0x8A;
    int _unk0x8C;
    void* _unk0x90[7];
    float fC8;                          // 0xC8
    float fCC;                          // 0xCC
    float fD0;                          // 0xD0
    int _unk0xD4;
    float fD8;                          // 0xD8
    float fDC;                          // 0xDC
    float fE0;                          // 0xE0
    int _unk0xE4;
    float fE8;                          // 0xE8
    float fEC;                          // 0xEC
    float fF0;                          // 0xF0
    int _unk0xF4;
    float fF8;                          // 0xF8
    unsigned char nFC;                  // 0xFC
    unsigned char _unk0xFD;
    unsigned short _unk0xFE;
    void* _unk0x100[1];
    unsigned char n108;                 // 0x108
    unsigned char _unk0x109;
    unsigned short _unk0x10A;
    int _unk0x10C;
    void* _unk0x110[1];
    unsigned char n118;                 // 0x118
    unsigned char _unk0x119;
    unsigned short _unk0x11A;
    int _unk0x11C;
    void* _unk0x120[1];
    unsigned char n128;                 // 0x128
    unsigned char _unk0x129;
    unsigned short _unk0x12A;
    int _unk0x12C;
    int _unk0x130;
    unsigned char n134;                 // 0x134
    unsigned char _unk0x135;
    unsigned short _unk0x136;
    void* _unk0x138[1];
    unsigned char n140;                 // 0x140
    unsigned char _unk0x141;
    unsigned short _unk0x142;
    int _unk0x144;
};
struct Object_141153440_1
{
    int _unk0x00[3];
};
struct Object_141153440_2
{
    long long _unk0x00[8];
};

void sub_00000001406D30F0(void*, void*, void*, int);   // 0x00000001406D30F0
void* sub_00000001408A75A0(Object_1408A75A0_1*, void*, void*);   // 0x00000001408A75A0
int PATH_ComputeSquaredDistance(int, int, int, int);   // 0x00000001409EA270
void sub_00000001410CA130(void*, void*, void*, int);   // 0x00000001410CA130
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000141420670(void*, void*, void*, unsigned char);   // 0x0000000141420670
// iblis: differs the object is seen here through a placeholder type of this unit
namespace Renderer { 
unsigned char* GetInstance();   // 0x0000000142B78350
}

// 0x0000000141153440
void sub_0000000141153440(int nArg1, int nArg2, int nArg3)
{
    Object_141153440 tLocal1;
    tLocal1.fC8 = 0.0f;
    tLocal1.fCC = 1.0f;
    tLocal1.fD0 = 1.0f;
    tLocal1.n00 = nArg3 * nArg3;
    int nLocal2 = nArg1 - nArg3;
    for (; nLocal2 < nArg1 + nArg3; ++nLocal2)
    {
        int nLocal3 = nArg2 - nArg3;
        for (; nLocal3 < nArg2 + nArg3; ++nLocal3)
        {
            if (tLocal1.n00 < PATH_ComputeSquaredDistance(nArg1, nArg2, nLocal2, nLocal3))
            {
                continue;
            }
            tLocal1.f04 = (float)nLocal2;
            tLocal1.f08 = (float)nLocal3;
            *(Object_141153440_1*)(&tLocal1.n108) = *(Object_141153440_1*)sub_0000000141420670(&tLocal1.n28, (void*)(*(long long*)((char*)&tLocal1 + 4)), 0, 0);
            Object_141153440_2 tLocal4;
            tLocal4 = *(Object_141153440_2*)sub_00000001408A75A0((Object_1408A75A0_1*)(&tLocal1.n48), &tLocal1.n108, (void*)"");
            tLocal1.fD8 = -0.5f;
            tLocal1.fDC = 0.0f;
            tLocal1.fE0 = -0.5f;
            *(Object_141153440_1*)(&tLocal1.n128) = *(Object_141153440_1*)(&tLocal1.fD8);
            tLocal1.fE8 = 0.5f;
            tLocal1.fEC = 0.5f;
            tLocal1.fF0 = 0.5f;
            *(Object_141153440_1*)(&tLocal1.n134) = *(Object_141153440_1*)(&tLocal1.fE8);
            *(Object_141153440_1*)(&tLocal1.n140) = *(Object_141153440_1*)(&tLocal1.fC8);
            tLocal1.p18 = Renderer::GetInstance();
            sub_00000001410CA130(tLocal1.p18, &tLocal4, &tLocal1.n128, 0);
        }
    }
    tLocal1.fF8 = (float)nArg3 * 2.0f;
    *(Object_141153440_1*)(&tLocal1.nFC) = *(Object_141153440_1*)(&tLocal1.fC8);
    tLocal1.f0C = (float)nArg1;
    tLocal1.f10 = (float)nArg2;
    *(Object_141153440_1*)(&tLocal1.n118) = *(Object_141153440_1*)sub_0000000141420670(&tLocal1.n38, (void*)(*(long long*)((char*)&tLocal1 + 12)), 0, 0);
    Object_141153440_2 tLocal5;
    tLocal5 = *(Object_141153440_2*)sub_00000001408A75A0((Object_1408A75A0_1*)(&tLocal1.n88), &tLocal1.n118, (void*)"");
    tLocal1.p20 = Renderer::GetInstance();
    sub_00000001406D30F0(tLocal1.p20, &tLocal5, &tLocal1.fF8, 0);
}
