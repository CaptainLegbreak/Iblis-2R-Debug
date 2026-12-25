// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" int __cdecl atexit(void (__cdecl* pFunc)());
void __cdecl sub_0000000145B79B30();   // 0x0000000145B79B30

struct Object_140384160;
struct Object_144008520;
struct Object_144008520_1;
struct Object_1403202F0;
struct Object_1403202F0_1;
struct Object_1403202F0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
    char _unk0x21[0x7];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    unsigned char n30;                  // 0x30
    char _unk0x31[0x7];
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    unsigned char n48;                  // 0x48
    char _unk0x49[0x7];
    int n50;                            // 0x50
    int n54;                            // 0x54
    unsigned char n58;                  // 0x58
    char _unk0x59[0x7];
    void* p60;                          // 0x60
    void* p68;                          // 0x68
    unsigned char n70;                  // 0x70
    char _unk0x71[0x7];
    int n78;                            // 0x78
    int n7C;                            // 0x7C
    unsigned char n80;                  // 0x80
    char _unk0x81[0x7];
    void* p88;                          // 0x88
    void* p90;                          // 0x90
    unsigned char n98;                  // 0x98
    char _unk0x99[0x7];
    int nA0;                            // 0xA0
    int nA4;                            // 0xA4
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x7];
    void* pB0;                          // 0xB0
    void* pB8;                          // 0xB8
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x7];
    int nC8;                            // 0xC8
    int nCC;                            // 0xCC
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x7];
    void* pD8;                          // 0xD8
    void* pE0;                          // 0xE0
    unsigned char nE8;                  // 0xE8
    char _unk0xE9[0x7];
    int nF0;                            // 0xF0
    int nF4;                            // 0xF4
    unsigned char nF8;                  // 0xF8
    char _unk0xF9[0x7];
    void* p100;                         // 0x100
    void* p108;                         // 0x108
    unsigned char n110;                 // 0x110
    char _unk0x111[0x7];
    int n118;                           // 0x118
    int n11C;                           // 0x11C
    unsigned char n120;                 // 0x120
    char _unk0x121[0x7];
    void* p128;                         // 0x128
    void* p130;                         // 0x130
    unsigned char n138;                 // 0x138
    char _unk0x139[0x7];
    unsigned char n140;                 // 0x140
    char _unk0x141[0xF];
    unsigned char n150;                 // 0x150
    char _unk0x151[0xF];
    unsigned char n160;                 // 0x160
    char _unk0x161[0xF];
    unsigned char n170;                 // 0x170
    char _unk0x171[0xF];
    unsigned char n180;                 // 0x180
    char _unk0x181[0xF];
    unsigned char n190;                 // 0x190
    char _unk0x191[0xF];
    unsigned char n1A0;                 // 0x1A0
    char _unk0x1A1[0xF];
    unsigned char n1B0;                 // 0x1B0
    char _unk0x1B1[0xF];
    unsigned char n1C0;                 // 0x1C0
    char _unk0x1C1[0xF];
    unsigned char n1D0;                 // 0x1D0
    char _unk0x1D1[0xF];
    unsigned char n1E0;                 // 0x1E0
    char _unk0x1E1[0xF];
    unsigned char n1F0;                 // 0x1F0
    char _unk0x1F1[0x37];
    unsigned char n228;                 // 0x228
    char _unk0x229[0x37];
    unsigned char n260;                 // 0x260
    char _unk0x261[0x37];
    unsigned char n298;                 // 0x298
    char _unk0x299[0x37];
    unsigned char n2D0;                 // 0x2D0
    char _unk0x2D1[0x37];
    unsigned char n308;                 // 0x308
    char _unk0x309[0x37];
    unsigned char n340;                 // 0x340
    char _unk0x341[0x37];
    unsigned char n378;                 // 0x378
    char _unk0x379[0x47];
};
struct Object_1403202F0_1
{
    long long _unk0x00[2];
};

extern char g_000000014B84D508[];   // 0x000000014B84D508
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_0000000144008520(Object_144008520*, void*, Object_144008520_1*);   // 0x0000000144008520
void* sub_000000014400AD10(void*);   // 0x000000014400AD10
void* sub_000000014400AEE0(void*, void*, void*);   // 0x000000014400AEE0
void sub_000000014400AF40(void*, void*, void*, void*);   // 0x000000014400AF40

// 0x00000001403202F0
void sub_00000001403202F0()
{
    unsigned char nLocal2;
    void* pLocal1 = sub_000000014400AD10(&nLocal2);
    Object_1403202F0 tLocal3;
    from_c_str((Object_140384160*)(&tLocal3.n140), (void*)"Amazon");
    tLocal3.n00 = 0xFAB;
    tLocal3.n04 = 0x1408;
    tLocal3.n08 = 0;
    tLocal3.p10 = (void*)"cursor_amazon_select";
    tLocal3.p18 = (void*)"cursor_amazon_deselect";
    tLocal3.n20 = 1;
    sub_0000000144008520((Object_144008520*)(&tLocal3.n1F0), &tLocal3.n140, (Object_144008520_1*)(&tLocal3));
    from_c_str((Object_140384160*)(&tLocal3.n150), (void*)"Assassin");
    tLocal3.n28 = 0xFAD;
    tLocal3.n2C = 0x57F7;
    tLocal3.n30 = 6;
    tLocal3.p38 = (void*)"cursor_assassin_select";
    tLocal3.p40 = (void*)"cursor_assassin_deselect";
    tLocal3.n48 = 2;
    sub_0000000144008520((Object_144008520*)(&tLocal3.n228), &tLocal3.n150, (Object_144008520_1*)(&tLocal3.n28));
    from_c_str((Object_140384160*)(&tLocal3.n160), (void*)"Barbarian");
    tLocal3.n50 = 0xFA7;
    tLocal3.n54 = 0x140A;
    tLocal3.n58 = 4;
    tLocal3.p60 = (void*)"cursor_barbarian_select";
    tLocal3.p68 = (void*)"cursor_barbarian_deselect";
    tLocal3.n70 = 1;
    sub_0000000144008520((Object_144008520*)(&tLocal3.n260), &tLocal3.n160, (Object_144008520_1*)(&tLocal3.n50));
    from_c_str((Object_140384160*)(&tLocal3.n170), (void*)"Druid");
    tLocal3.n78 = 0xFAC;
    tLocal3.n7C = 0x57F6;
    tLocal3.n80 = 5;
    tLocal3.p88 = (void*)"cursor_druid_select";
    tLocal3.p90 = (void*)"cursor_druid_deselect";
    tLocal3.n98 = 2;
    sub_0000000144008520((Object_144008520*)(&tLocal3.n298), &tLocal3.n170, (Object_144008520_1*)(&tLocal3.n78));
    from_c_str((Object_140384160*)(&tLocal3.n180), (void*)"Necromancer");
    tLocal3.nA0 = 0xFA9;
    tLocal3.nA4 = 0x1409;
    tLocal3.nA8 = 2;
    tLocal3.pB0 = (void*)"cursor_necromancer_select";
    tLocal3.pB8 = (void*)"cursor_necromancer_deselect";
    tLocal3.nC0 = 1;
    sub_0000000144008520((Object_144008520*)(&tLocal3.n2D0), &tLocal3.n180, (Object_144008520_1*)(&tLocal3.nA0));
    from_c_str((Object_140384160*)(&tLocal3.n190), (void*)"Paladin");
    tLocal3.nC8 = 0xFA8;
    tLocal3.nCC = 0x140C;
    tLocal3.nD0 = 3;
    tLocal3.pD8 = (void*)"cursor_paladin_select";
    tLocal3.pE0 = (void*)"cursor_paladin_deselect";
    tLocal3.nE8 = 1;
    sub_0000000144008520((Object_144008520*)(&tLocal3.n308), &tLocal3.n190, (Object_144008520_1*)(&tLocal3.nC8));
    from_c_str((Object_140384160*)(&tLocal3.n1A0), (void*)"Sorceress");
    tLocal3.nF0 = 0xFAA;
    tLocal3.nF4 = 0x140B;
    tLocal3.nF8 = 1;
    tLocal3.p100 = (void*)"cursor_sorceress_select";
    tLocal3.p108 = (void*)"cursor_sorceress_deselect";
    tLocal3.n110 = 1;
    sub_0000000144008520((Object_144008520*)(&tLocal3.n340), &tLocal3.n1A0, (Object_144008520_1*)(&tLocal3.nF0));
    from_c_str((Object_140384160*)(&tLocal3.n1B0), (void*)"Warlock");
    tLocal3.n118 = 0x6BAF;
    tLocal3.n11C = 0x6BB0;
    tLocal3.n120 = 7;
    tLocal3.p128 = (void*)"cursor_warlock_select_hd";
    tLocal3.p130 = (void*)"cursor_warlock_deselect_hd";
    tLocal3.n138 = 3;
    sub_0000000144008520((Object_144008520*)(&tLocal3.n378), &tLocal3.n1B0, (Object_144008520_1*)(&tLocal3.n118));
    *(Object_1403202F0_1*)(&tLocal3.n1C0) = *(Object_1403202F0_1*)sub_000000014400AEE0(&tLocal3.n1E0, &tLocal3.n1F0, (char*)(&tLocal3.n1F0) + 448);
    *(Object_1403202F0_1*)(&tLocal3.n1D0) = *(Object_1403202F0_1*)(&tLocal3.n1C0);
    unsigned char nLocal4;
    sub_000000014400AF40(g_000000014B84D508, &tLocal3.n1D0, &nLocal4, pLocal1);
    atexit(sub_0000000145B79B30);
}
