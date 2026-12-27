// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" int __cdecl atexit(void (__cdecl* pFunc)());
void __cdecl sub_0000000145B648D0();   // 0x0000000145B648D0

struct Object_1415BF620;
struct Object_1415BF620_1;
struct Object_1402CA7B0;
struct Object_1402CA7B0_1;
struct Object_1402CA7B0_2;
struct Object_1402CA7B0_1;
struct Object_1402CA7B0_1;
struct Object_1402CA7B0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x13];
    int n18;                            // 0x18
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x13];
    int n30;                            // 0x30
    unsigned char n34;                  // 0x34
    char _unk0x35[0x13];
    int n48;                            // 0x48
    unsigned char n4C;                  // 0x4C
    char _unk0x4D[0x13];
    int n60;                            // 0x60
    unsigned char n64;                  // 0x64
    char _unk0x65[0x13];
    int n78;                            // 0x78
    unsigned char n7C;                  // 0x7C
    char _unk0x7D[0x13];
    int n90;                            // 0x90
    unsigned char n94;                  // 0x94
    char _unk0x95[0x13];
    int nA8;                            // 0xA8
    unsigned char nAC;                  // 0xAC
    char _unk0xAD[0x13];
    int nC0;                            // 0xC0
    unsigned char nC4;                  // 0xC4
    char _unk0xC5[0x1B];
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0x17];
    unsigned char nF8;                  // 0xF8
    char _unk0xF9[0x17];
    unsigned char n110;                 // 0x110
    char _unk0x111[0x17];
    unsigned char n128;                 // 0x128
    char _unk0x129[0x17];
    unsigned char n140;                 // 0x140
    char _unk0x141[0x17];
    unsigned char n158;                 // 0x158
    char _unk0x159[0x17];
    unsigned char n170;                 // 0x170
    char _unk0x171[0x17];
    unsigned char n188;                 // 0x188
    char _unk0x189[0x17];
    unsigned char n1A0;                 // 0x1A0
    char _unk0x1A1[0x1F];
};
struct Object_1402CA7B0_1
{
    void* _unk0x00[2];
};
struct Object_1402CA7B0_2
{
    Object_1402CA7B0_2() = default; Object_1402CA7B0_2(int);
    int _unk0x00, _unk0x04, _unk0x08;
};

extern char g_0000000145FA3ED8[];   // 0x0000000145FA3ED8
extern char g_0000000145FA3EE8[];   // 0x0000000145FA3EE8
extern char g_0000000145FA3EF8[];   // 0x0000000145FA3EF8
extern char g_0000000145FA3F08[];   // 0x0000000145FA3F08
extern char g_0000000145FA3F28[];   // 0x0000000145FA3F28
extern char g_0000000145FA3F38[];   // 0x0000000145FA3F38
extern char g_0000000145FA3F48[];   // 0x0000000145FA3F48
extern char g_0000000145FA3F58[];   // 0x0000000145FA3F58
extern char g_000000014AAE51E8[];   // 0x000000014AAE51E8
void* sub_00000001415BF620(Object_1415BF620*, Object_1415BF620_1*, void*);   // 0x00000001415BF620
void* sub_00000001415C1420(void*);   // 0x00000001415C1420
void* sub_00000001415C1620(void*, void*, void*);   // 0x00000001415C1620
void sub_00000001415C1A00(void*, void*, void*, void*, void*, void*);   // 0x00000001415C1A00

extern Object_1402CA7B0_1 g_0000000145FA3F18;   // 0x0000000145FA3F18

// 0x00000001402CA7B0
void sub_00000001402CA7B0()
{
    unsigned char nLocal2;
    void* pLocal1 = sub_00000001415C1420(&nLocal2);
    Object_1402CA7B0 tLocal3;
    tLocal3.n00 = 0;
    *(Object_1402CA7B0_1*)(&tLocal3.n04) = *(Object_1402CA7B0_1*)g_0000000145FA3ED8;
    int nLocal4 = 30;
    sub_00000001415BF620((Object_1415BF620*)(&tLocal3.nE0), (Object_1415BF620_1*)(&nLocal4), &tLocal3);
    tLocal3.n18 = 2;
    *(Object_1402CA7B0_1*)(&tLocal3.n1C) = *(Object_1402CA7B0_1*)g_0000000145FA3EE8;
    int nLocal5 = 31;
    sub_00000001415BF620((Object_1415BF620*)(&tLocal3.nF8), (Object_1415BF620_1*)(&nLocal5), &tLocal3.n18);
    tLocal3.n30 = 2;
    *(Object_1402CA7B0_1*)(&tLocal3.n34) = *(Object_1402CA7B0_1*)g_0000000145FA3EF8;
    int nLocal6 = 32;
    sub_00000001415BF620((Object_1415BF620*)(&tLocal3.n110), (Object_1415BF620_1*)(&nLocal6), &tLocal3.n30);
    tLocal3.n48 = 0;
    *(Object_1402CA7B0_1*)(&tLocal3.n4C) = *(Object_1402CA7B0_1*)g_0000000145FA3F08;
    int nLocal7 = 33;
    sub_00000001415BF620((Object_1415BF620*)(&tLocal3.n128), (Object_1415BF620_1*)(&nLocal7), &tLocal3.n48);
    tLocal3.n60 = 2;
    *(Object_1402CA7B0_1*)(&tLocal3.n64) = g_0000000145FA3F18;
    int nLocal8 = 34;
    sub_00000001415BF620((Object_1415BF620*)(&tLocal3.n140), (Object_1415BF620_1*)(&nLocal8), &tLocal3.n60);
    tLocal3.n78 = 9;
    *(Object_1402CA7B0_1*)(&tLocal3.n7C) = *(Object_1402CA7B0_1*)g_0000000145FA3F28;
    int nLocal9 = 35;
    sub_00000001415BF620((Object_1415BF620*)(&tLocal3.n158), (Object_1415BF620_1*)(&nLocal9), &tLocal3.n78);
    tLocal3.n90 = 1;
    *(Object_1402CA7B0_1*)(&tLocal3.n94) = *(Object_1402CA7B0_1*)g_0000000145FA3F38;
    int nLocal10 = 36;
    sub_00000001415BF620((Object_1415BF620*)(&tLocal3.n170), (Object_1415BF620_1*)(&nLocal10), &tLocal3.n90);
    tLocal3.nA8 = 0;
    *(Object_1402CA7B0_1*)(&tLocal3.nAC) = *(Object_1402CA7B0_1*)g_0000000145FA3F48;
    int nLocal11 = 37;
    sub_00000001415BF620((Object_1415BF620*)(&tLocal3.n188), (Object_1415BF620_1*)(&nLocal11), &tLocal3.nA8);
    tLocal3.nC0 = 1;
    *(Object_1402CA7B0_1*)(&tLocal3.nC4) = *(Object_1402CA7B0_1*)g_0000000145FA3F58;
    int nLocal12 = 38;
    sub_00000001415BF620((Object_1415BF620*)(&tLocal3.n1A0), (Object_1415BF620_1*)(&nLocal12), &tLocal3.nC0);
    Object_1402CA7B0_1 tLocal14;
    Object_1402CA7B0_2 tLocal13;
    tLocal14 = *(Object_1402CA7B0_1*)sub_00000001415C1620(&tLocal13, &tLocal3.nE0, (char*)(&tLocal3.nE0) + 216);
    Object_1402CA7B0_1 tLocal15;
    tLocal15 = tLocal14;
    unsigned char nLocal17;
    unsigned char nLocal16;
    sub_00000001415C1A00(g_000000014AAE51E8, &tLocal15, (void*)8, &nLocal16, &nLocal17, pLocal1);
    atexit(sub_0000000145B648D0);
}
