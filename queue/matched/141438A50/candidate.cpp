// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <xmmintrin.h>

enum class E8 : unsigned char {};
struct Object_14046D230_2;
struct Object_140680A10;
struct Object_14101FBF0;
struct Object_14101FBF0_1;
struct Object_14101FBF0_2;
struct Object_14143FB60;
struct Object_14143FB60_1;
struct Object_14143FC10;
struct Object_14143FD60;
struct Object_141438A50;
struct Object_141438A50_1;
struct Object_141438A50_2;
struct Object_141438A50_3;
struct Object_141438A50_4;
struct Object_141438A50_5;
struct Object_141438A50_6;
struct Object_141438A50_7;
struct Object_141438A50_8;
struct Object_141438A50_9;
struct Object_141438A50_10;
struct Object_141438A50_11;
struct Object_141438A50_12;
struct Object_141438A50_13;
struct Object_141438A50
{
    char _unk0x00[0x2C];
    E8 n2C;                             // 0x2C
};
struct Object_141438A50_1
{
    char _unk0x00[0x4];
    float f04;                          // 0x04
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3];
    float f14;                          // 0x14
    char _unk0x18[0x8];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    float f24;                          // 0x24
    char _unk0x28[0x8];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                  // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                  // 0x50
    char _unk0x51[0xF];
    unsigned char n60;                  // 0x60
    char _unk0x61[0xF];
    unsigned char n70;                  // 0x70
    char _unk0x71[0xF];
    unsigned char n80;                  // 0x80
    char _unk0x81[0xF];
    unsigned char n90;                  // 0x90
    char _unk0x91[0xF];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x1F];
    __m128 nC0;                         // 0xC0
    char _unk0xD0[0x10];
};
struct Object_141438A50_2
{
    void* _unk0x00[2];
};
struct Object_141438A50_3
{
    int _unk0x00[3];
};
struct Object_141438A50_4
{
    void* _unk0x00[2];
};
struct Object_141438A50_5
{
    long long _unk0x00[8];
};
struct Object_141438A50_6
{
    void* _unk0x00[2];
};
struct Object_141438A50_7
{
    void* _unk0x00[2];
};
struct Object_141438A50_8
{
    void* _unk0x00[2];
};
struct Object_141438A50_9
{
    void* _unk0x00[2];
};
struct Object_141438A50_10
{
    void* _unk0x00[2];
};
struct Object_141438A50_11
{
    void* _unk0x00[2];
};
struct Object_141438A50_12
{
    void* _unk0x00[2];
};
struct Object_141438A50_13
{
    void* _unk0x00[2];
};
struct Interface_141438A50
{
    virtual void vf0();
    virtual void* vf1(void*);
};
struct Interface_141438A50_1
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
extern float g_000000014AAC3DFC;   // 0x000000014AAC3DFC
void* sub_000000014046D230(Object_14046D230_2*, void*);   // 0x000000014046D230
void* sub_000000014067B010(void*);   // 0x000000014067B010
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void* sub_000000014101FBF0(Object_14101FBF0*, Object_14101FBF0_1*, Object_14101FBF0_2*);   // 0x000000014101FBF0
void* sub_000000014113E6F0(int);   // 0x000000014113E6F0
void* sub_00000001413D58D0(void*, void*, void*);   // 0x00000001413D58D0
void* Make(void*, void*);   // 0x00000001413ED410
void* sub_0000000141436970(void*, void*, void*, void*, int);   // 0x0000000141436970
float sub_000000014143FB60(Object_14143FB60*, Object_14143FB60_1*);   // 0x000000014143FB60
float sub_000000014143FC10(Object_14143FC10*);   // 0x000000014143FC10
void* sub_000000014143FD60(Object_14143FD60*, Object_14143FD60*);   // 0x000000014143FD60
void* sub_00000001417D0030(int);   // 0x00000001417D0030

// 0x0000000141438A50
unsigned char sub_0000000141438A50(Object_141438A50* pArg1, void* pArg2)
{
    bool nLocal1 = 0;
    if (pArg1->n2C > (E8)0)
    {
        nLocal1 = 1;
    }
    else
    {
        void* pLocal2 = sub_000000014067B010(pArg2);
        Object_141438A50_1 tLocal4;
        void* pLocal3 = ((Interface_141438A50*)pLocal2)->vf1(&tLocal4.n90);
        void* pLocal5 = pArg1;
        Object_141438A50_2 tLocal7;
        void* pLocal6 = sub_000000014067B010(Make(pLocal5, &tLocal7));
        void* pLocal8 = ((Interface_141438A50_1*)pLocal6)->vf1(&tLocal4.n80);
        Object_141438A50_4 tLocal9;
        *(Object_141438A50_3*)(&tLocal4.n70) = *(Object_141438A50_3*)sub_000000014101FBF0((Object_14101FBF0*)(&tLocal9), (Object_14101FBF0_1*)pLocal8, (Object_14101FBF0_2*)pLocal3);
        bool nLocal10 = sub_000000014143FC10((Object_14143FC10*)(&tLocal4.n70)) < (float)(g_0000000149A03D2C * g_0000000149A03D2C);
        ((SharedRef_140679190*)(&tLocal7))->SharedRef_140679190::~SharedRef_140679190();
        if (nLocal10)
        {
            *(Object_141438A50_5*)(&tLocal4.nA0) = *(Object_141438A50_5*)sub_00000001417D0030(sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg2)));
            Object_141438A50_6 tLocal11;
            *(Object_141438A50_3*)(&tLocal4.n10) = *(Object_141438A50_3*)sub_00000001413D58D0(&tLocal11, &tLocal4.nA0, (void*)"");
            tLocal4.f14 = 0.0f;
            __m128 nLocal12 = tLocal4.nC0;
            Object_141438A50_7 tLocal13;
            *(Object_141438A50_3*)(&tLocal4) = *(Object_141438A50_3*)sub_000000014046D230((Object_14046D230_2*)(&tLocal13), &nLocal12);
            tLocal4.f04 = 0.0f;
            Object_141438A50_8 tLocal14;
            *(Object_141438A50_3*)(&tLocal4.n30) = *(Object_141438A50_3*)sub_000000014143FD60((Object_14143FD60*)(&tLocal14), (Object_14143FD60*)(&tLocal4));
            *(Object_141438A50_3*)(&tLocal4) = *(Object_141438A50_3*)(&tLocal4.n30);
            void* pLocal15 = pArg1;
            Object_141438A50_9 tLocal17;
            void* pLocal16 = sub_000000014113E6F0(sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(Make(pLocal15, &tLocal17))));
            ((SharedRef_140679190*)(&tLocal17))->SharedRef_140679190::~SharedRef_140679190();
            void* pLocal18 = pArg1;
            Object_141438A50_10 tLocal19;
            Object_141438A50_11 tLocal20;
            *(Object_141438A50_3*)(&tLocal4.n40) = *(Object_141438A50_3*)sub_0000000141436970(&tLocal19, pLocal16, pArg2, Make(pLocal18, &tLocal20), 0);
            ((SharedRef_140679190*)(&tLocal20))->SharedRef_140679190::~SharedRef_140679190();
            *(Object_141438A50_3*)(&tLocal4.n20) = *(Object_141438A50_3*)(&tLocal4.n40);
            tLocal4.f24 = 0.0f;
            Object_141438A50_12 tLocal21;
            *(Object_141438A50_3*)(&tLocal4.n50) = *(Object_141438A50_3*)sub_000000014101FBF0((Object_14101FBF0*)(&tLocal21), (Object_14101FBF0_1*)(&tLocal4.n20), (Object_14101FBF0_2*)(&tLocal4.n10));
            Object_141438A50_13 tLocal22;
            *(Object_141438A50_3*)(&tLocal4.n60) = *(Object_141438A50_3*)sub_000000014143FD60((Object_14143FD60*)(&tLocal22), (Object_14143FD60*)(&tLocal4.n50));
            nLocal1 = sub_000000014143FB60((Object_14143FB60*)(&tLocal4), (Object_14143FB60_1*)(&tLocal4.n60)) > g_000000014AAC3DFC;
        }
    }
    return (unsigned char)nLocal1;
}
