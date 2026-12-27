// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1408A75A0_1;
struct Object_14113DD30_2;
struct Object_141438110;
struct Object_141437B50;
struct Object_141437B50_1;
struct Object_141437B50_2;
struct Object_141437B50_3;
struct Object_141437B50_4;
struct Object_141437B50_5;
struct Object_141437B50_6;
struct Object_141437B50_7;
struct Object_141437B50_5;
struct Object_141437B50_9;
struct Object_141437B50_10;
struct Object_141437B50_5;
struct Object_141437B50
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct alignas(8) Object_141437B50_1
{
    void* _unk0x00[3];
};
struct alignas(8) Object_141437B50_2
{
    void* _unk0x00[2];
};
struct alignas(8) Object_141437B50_3
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x4];
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    char _unk0x1C[0x4];
    float f20;                          // 0x20
    float f24;                          // 0x24
    float f28;                          // 0x28
    char _unk0x2C[0x4];
    float f30;                          // 0x30
    float f34;                          // 0x34
    float f38;                          // 0x38
    char _unk0x3C[0x4];
    float f40;                          // 0x40
    float f44;                          // 0x44
    float f48;                          // 0x48
    char _unk0x4C[0x4];
    float f50;                          // 0x50
    float f54;                          // 0x54
    float f58;                          // 0x58
    char _unk0x5C[0x4];
    float f60;                          // 0x60
    float f64;                          // 0x64
    float f68;                          // 0x68
    char _unk0x6C[0x4];
    float f70;                          // 0x70
    unsigned char n74;                  // 0x74
    char _unk0x75[0xB];
    float f80;                          // 0x80
    unsigned char n84;                  // 0x84
    char _unk0x85[0xB];
    float f90;                          // 0x90
    unsigned char n94;                  // 0x94
    char _unk0x95[0xB];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0xB];
    unsigned char nAC;                  // 0xAC
    char _unk0xAD[0xB];
};
struct Object_141437B50_4
{
    int _unk0x00[3];
};
struct alignas(8) Object_141437B50_5
{
    long long _unk0x00[8];
};
struct alignas(8) Object_141437B50_6
{
    void* _unk0x00[8];
};
struct alignas(8) Object_141437B50_7
{
    long long _unk0x00[3];
};
struct alignas(8) Object_141437B50_9
{
    void* _unk0x00[8];
};
struct Object_141437B50_10
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Interface_141437B50
{
    virtual void vf0();
    virtual void* vf1(void*);
};

struct SharedRef_140679190
{
    ~SharedRef_140679190();   // 0x0000000140679190
    void* _unk0x00[1];
};
extern int g_0000000149A03D2C;   // 0x0000000149A03D2C
extern int g_0000000149A03D30;   // 0x0000000149A03D30
extern float g_0000000149A03D34;   // 0x0000000149A03D34
extern float g_000000014AAC3DF8;   // 0x000000014AAC3DF8
extern float g_000000014AAC3E30;   // 0x000000014AAC3E30
long long sub_000000014040F3F0(char*);   // 0x000000014040F3F0
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014067B010(void*);   // 0x000000014067B010
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001406D30F0(void*, void*, void*, int);   // 0x00000001406D30F0
void* sub_00000001408A75A0(Object_1408A75A0_1*, void*, void*);   // 0x00000001408A75A0
void* sub_000000014107FCD0();   // 0x000000014107FCD0
void* sub_000000014113DD30(void*, void*, Object_14113DD30_2*, unsigned char, unsigned char);   // 0x000000014113DD30
void* sub_000000014128DD90(void*, int);   // 0x000000014128DD90
void* sub_00000001413ED410(void*, void*);   // 0x00000001413ED410
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000141438110(Object_141438110*);   // 0x0000000141438110
void sub_0000000141438F90(float, float, void*, void*);   // 0x0000000141438F90
void sub_000000014143A900(void*, void*, void*, int);   // 0x000000014143A900
void* sub_000000014143DDD0(void*, void*);   // 0x000000014143DDD0
void* sub_00000001414406B0(void*);   // 0x00000001414406B0
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void* sub_00000001417D0030(int);   // 0x00000001417D0030
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350

extern Object_141437B50_4 g_0000000145EC52D8;   // 0x0000000145EC52D8
extern Object_141437B50_4 g_0000000145EC52F8;   // 0x0000000145EC52F8

// 0x0000000141437B50
void sub_0000000141437B50(void* pArg1, int nArg2)
{
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    Object_141437B50* pLocal2 = (Object_141437B50*)sub_000000014128DD90(pLocal1, nArg2);
    if (pLocal2)
    {
        void* pLocal3 = pLocal2->p08;
        void* pLocal4 = (void*)sub_000000014040F3F0((char*)sub_000000014107FCD0());
        Object_141437B50_1 tLocal5;
        sub_000000014113DD30(pLocal4, &tLocal5, (Object_14113DD30_2*)pLocal3, 1, 0);
        int nLocal6 = 0;
        Object_141437B50_3 tLocal11;
        for (; (void*)(long long)nLocal6 < sub_00000001414406B0(pArg1); ++nLocal6)
        {
            void* pLocal7 = pArg1;
            Object_141437B50_10* pLocal8 = (Object_141437B50_10*)sub_000000014143DDD0(pLocal7, (void*)(long long)nLocal6);
            void* pLocal9 = pLocal8;
            Object_141437B50_2 tLocal10;
            sub_00000001413ED410(pLocal9, &tLocal10);
            if (sub_000000014067AF70(&tLocal10))
            {
                tLocal11.f00 = 1.0f;
                tLocal11.f04 = 0.0f;
                tLocal11.f08 = 0.0f;
                tLocal11.f10 = 0.0f;
                tLocal11.f14 = 0.0f;
                tLocal11.f18 = 1.0f;
                if (!nLocal6 && sub_0000000141438110((Object_141438110*)pLocal8))
                {
                    tLocal11.f20 = 1.0f;
                    tLocal11.f24 = 1.0f;
                    tLocal11.f28 = 0.0f;
                    *(Object_141437B50_4*)(&tLocal11) = *(Object_141437B50_4*)(&tLocal11.f20);
                    tLocal11.f30 = 0.0f;
                    tLocal11.f34 = 1.0f;
                    tLocal11.f38 = 1.0f;
                    *(Object_141437B50_4*)(&tLocal11.f10) = *(Object_141437B50_4*)(&tLocal11.f30);
                }
                tLocal11.f70 = 0.25f;
                *(Object_141437B50_4*)(&tLocal11.n74) = *(Object_141437B50_4*)(&tLocal11);
                void* pLocal12 = sub_000000014067B010(&tLocal10);
                Object_141437B50_6 tLocal13;
                Object_141437B50_7 tLocal14;
                Object_141437B50_5 tLocal15;
                tLocal15 = *(Object_141437B50_5*)sub_00000001408A75A0((Object_1408A75A0_1*)(&tLocal13), ((Interface_141437B50*)pLocal12)->vf1(&tLocal14), (void*)"");
                void* pLocal16 = sub_0000000142B78350();
                sub_00000001406D30F0(pLocal16, &tLocal15, &tLocal11.f70, 1);
                tLocal11.f80 = 0.25f;
                *(Object_141437B50_4*)(&tLocal11.n84) = *(Object_141437B50_4*)(&tLocal11.f10);
                Object_141437B50_9 tLocal17;
                Object_141437B50_5 tLocal18;
                tLocal18 = *(Object_141437B50_5*)sub_00000001408A75A0((Object_1408A75A0_1*)(&tLocal17), &pLocal8->n20, (void*)"");
                void* pLocal19 = sub_0000000142B78350();
                sub_00000001406D30F0(pLocal19, &tLocal18, &tLocal11.f80, 1);
            }
            ((SharedRef_140679190*)(&tLocal10))->SharedRef_140679190::~SharedRef_140679190();
        }
        void* pLocal20 = sub_00000001417D0030(nArg2);
        tLocal11.f40 = 0.0f;
        tLocal11.f44 = 1.0f;
        tLocal11.f48 = 0.0f;
        sub_0000000141438F90(g_000000014AAC3E30, (float)g_0000000149A03D2C, pLocal20, &tLocal11.f40);
        tLocal11.f50 = 1.0f;
        tLocal11.f54 = 0.0f;
        tLocal11.f58 = 0.0f;
        sub_0000000141438F90(g_000000014AAC3DF8, (float)g_0000000149A03D30, pLocal20, &tLocal11.f50);
        tLocal11.f60 = 0.0f;
        tLocal11.f64 = 0.0f;
        tLocal11.f68 = 1.0f;
        *(Object_141437B50_4*)(&tLocal11.n94) = *(Object_141437B50_4*)(&tLocal11.f60);
        tLocal11.f90 = g_0000000149A03D34;
        *(Object_141437B50_4*)(&tLocal11.nA0) = g_0000000145EC52F8;
        *(Object_141437B50_4*)(&tLocal11.nAC) = g_0000000145EC52D8;
        void* pLocal21 = sub_0000000142B78350();
        sub_000000014143A900(pLocal21, pLocal20, &tLocal11.f90, 1);
        ((SharedRef_140679190*)(&tLocal5))->SharedRef_140679190::~SharedRef_140679190();
    }
}
