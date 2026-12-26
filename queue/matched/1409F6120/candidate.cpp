// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1409F3890;
struct Object_140A04590;
struct Object_140A05530;
struct Object_140A05530_1;
struct Object_1409F6120;
struct Object_1409F6120_1;
struct Object_1409F6120_2;
struct Object_1409F6120_3;
struct Object_1409F6120_4;
struct Object_1409F6120
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xE3];
    unsigned char nFC;                  // 0xFC
    char _unk0xFD[0x3];
    unsigned char n100;                 // 0x100
    char _unk0x101[0x2F];
};
struct Object_1409F6120_1
{
    long long _unk0x00[18];
};
struct Object_1409F6120_2
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    void* p10;                          // 0x10
    char _unk0x18[0x114];
    int n12C;                           // 0x12C
};
struct Object_1409F6120_3
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[1];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
    int _unk0x28;
    int n2C;                            // 0x2C
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[8];
    unsigned char n78;                  // 0x78
    unsigned char n79;                  // 0x79
    unsigned short _unk0x7A;
    int n7C;                            // 0x7C
    unsigned char n80;                  // 0x80
    unsigned char _unk0x81;
    unsigned short _unk0x82;
    int n84;                            // 0x84
    unsigned char n88;                  // 0x88
    unsigned char n89;                  // 0x89
    unsigned short _unk0x8A;
    int n8C;                            // 0x8C
    int n90;                            // 0x90
    int n94;                            // 0x94
    int n98;                            // 0x98
    unsigned char n9C;                  // 0x9C
    unsigned char _unk0x9D;
    unsigned short _unk0x9E;
    void* _unk0xA0[2];
};
struct Object_1409F6120_4
{
    long long _unk0x00[22];
};

struct Callback_140A053D0
{
    ~Callback_140A053D0();   // 0x0000000140A053D0
    void* _unk0x00[1];
};
extern char g_0000000149E916A0[];   // 0x0000000149E916A0
extern char g_0000000149E91740[];   // 0x0000000149E91740
void sub_00000001409F3890(Object_1409F3890*, unsigned char);   // 0x00000001409F3890
void* sub_0000000140A04590(Object_140A04590*);   // 0x0000000140A04590
void* sub_0000000140A04720(void*);   // 0x0000000140A04720
void* sub_0000000140A04750(void*);   // 0x0000000140A04750
void* sub_0000000140A05530(Object_140A05530*, Object_140A05530_1*);   // 0x0000000140A05530

// 0x00000001409F6120
void* CreateUnit(unsigned char nArg1, int nArg2)
{
    Object_1409F6120_2* pLocal1 = (Object_1409F6120_2*)sub_0000000140A04750(g_0000000149E916A0);
    Object_1409F6120_1 tLocal3 = {};
    Object_1409F6120 tLocal2;
    sub_0000000140A04590((Object_140A04590*)(&tLocal2));
    __stosb((unsigned char*)(&tLocal2.n18), 0, 228);
    __stosb((unsigned char*)(&tLocal2.n100), 0, 48);
    tLocal2.nFC = 0;
    sub_0000000140A05530((Object_140A05530*)pLocal1, (Object_140A05530_1*)(&tLocal3));
    ((Callback_140A053D0*)(&tLocal3))->Callback_140A053D0::~Callback_140A053D0();
    pLocal1->n00 = nArg2;
    switch (nArg2)
    {
    case 1:
        pLocal1->p10 = sub_0000000140A04720(g_0000000149E91740);
        Object_1409F6120_3 tLocal4;
        __stosb((unsigned char*)(&tLocal4), 0, 8);
        __stosb((unsigned char*)(&tLocal4.n08), 0, 16);
        __stosb((unsigned char*)(&tLocal4.n18), 0, 20);
        tLocal4.n2C = -1;
        __stosb((unsigned char*)(&tLocal4.n30), 0, 72);
        tLocal4.n78 = 0;
        tLocal4.n79 = 0;
        tLocal4.n7C = 0;
        tLocal4.n80 = 0;
        tLocal4.n84 = 0;
        tLocal4.n88 = 0;
        tLocal4.n89 = 0;
        tLocal4.n8C = 0;
        tLocal4.n90 = 0;
        tLocal4.n94 = 0;
        tLocal4.n98 = 0;
        __stosb((unsigned char*)(&tLocal4.n9C), 0, 20);
        *(Object_1409F6120_4*)pLocal1->p10 = *(Object_1409F6120_4*)(&tLocal4);
    }
    pLocal1->n12C = -1;
    sub_00000001409F3890((Object_1409F3890*)pLocal1, nArg1);
    return pLocal1;
}
