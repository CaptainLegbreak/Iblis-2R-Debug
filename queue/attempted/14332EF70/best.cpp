// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140516440(D2AssertSite*, const char*, ...);   // 0x0000000140516440
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140516440(&site, message); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct D2AssertSite;
struct Object_140347C40;
struct Object_1403E5490;
struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1432B3A10;
struct Object_1432B3BC0;
struct Object_1432B4500;
struct Object_1432EAC90;
struct Object_1432F9950;
struct Object_1432F9950_1;
struct Object_1432FA9E0;
struct Object_1432FA9E0_2;
struct Object_1432FAEF0;
struct Object_1432FAEF0_1;
struct Object_143303F50;
struct Object_143312B20;
struct Object_1433154C0;
struct Object_143316410;
struct Object_143329940;
struct Object_14332CA50;
struct Object_14332CC30;
struct Object_14332CCF0;
struct Object_14332CD20;
struct Object_143340460;
struct Object_143341CE0;
struct Object_143342AC0_1;
struct Object_143342D40_1;
struct Object_143349740;
struct Object_143349AC0;
struct Object_14334BF20;
struct Object_14334BF20_5;
struct Object_14334C9D0;
struct Object_14334C9D0_5;
struct Object_1433B7FA0;
struct sub_00000001432F4B10_Object;
struct Object_14332EF70;
struct Object_14332EF70_1;
struct Object_14332EF70_2;
struct Object_14332EF70_3;
struct Object_14332EF70_4;
struct Object_14332EF70_5;
struct Object_14332EF70_6;
struct Object_14332EF70_7;
struct Object_14332EF70_8;
struct Object_14332EF70_9;
struct Object_14332EF70_10;
struct Object_14332EF70_11;
struct Object_14332EF70_12;
struct Object_14332EF70_13;
struct Object_14332EF70_14;
struct Object_14332EF70_15;
struct Object_14332EF70_16;
struct Object_14332EF70_17;
struct Object_14332EF70_18;
struct Object_14332EF70_19;
struct Object_14332EF70_20;
struct Object_14332EF70_21;
struct Object_14332EF70_22;
struct Object_14332EF70_23;
struct Object_14332EF70_24;
struct Object_14332EF70_25;
struct Object_14332EF70_26;
struct Object_14332EF70_27;
struct Object_14332EF70_28;
struct Object_14332EF70_29;
struct Object_14332EF70_30;
struct Object_14332EF70_31;
struct Object_14332EF70_32;
struct Object_14332EF70_33;
struct Object_14332EF70_34;
struct Object_14332EF70_35;
struct Object_14332EF70_36;
struct Object_14332EF70_37;
struct Object_14332EF70_38;
struct Object_14332EF70_39;
struct Object_14332EF70_40;
struct Object_14332EF70_41;
struct Object_14332EF70_42;
struct Object_14332EF70_43;
struct Object_14332EF70_44;
struct Object_14332EF70_45;
struct Object_14332EF70_46;
struct Object_14332EF70_47;
struct Object_14332EF70_48;
struct Object_14332EF70_49;
struct Object_14332EF70_50;
struct Object_14332EF70_51;
struct Object_14332EF70_52;
struct Object_14332EF70_53;
struct Object_14332EF70_54;
struct Object_14332EF70_55;
struct Object_14332EF70_56;
struct Object_14332EF70_57;
struct Object_14332EF70_58;
struct Object_14332EF70_59;
struct Object_14332EF70_60;
struct Object_14332EF70_61;
struct Object_14332EF70_62;
struct Object_14332EF70_63;
struct Object_14332EF70_64;
struct Object_14332EF70_65;
struct Object_14332EF70_66;
struct Object_14332EF70_67;
struct Object_14332EF70_27
{
    long long _unk0x00[6];
};
struct Object_14332EF70_30
{
    long long n00;                      // 0x00
    char _unk0x08[0x8];
};
struct Object_14332EF70
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
    void* p28;                          // 0x28
    Object_14332EF70_6* p30;            // 0x30
    unsigned int n38;                   // 0x38
    unsigned int n3C;                   // 0x3C
    unsigned int n40;                   // 0x40
    int _unk0x44;
    unsigned char n48;                  // 0x48
    unsigned char _unk0x49;
    unsigned short _unk0x4A;
    int _unk0x4C;
    void* _unk0x50[1];
    Object_14332EF70_9* p58;            // 0x58
    Object_14332EF70_11* p60;           // 0x60
    int n68;                            // 0x68
    int n6C;                            // 0x6C
    int n70;                            // 0x70
    int n74;                            // 0x74
    int n78;                            // 0x78
    int n7C;                            // 0x7C
    int n80;                            // 0x80
    int n84;                            // 0x84
    int n88;                            // 0x88
    int n8C;                            // 0x8C
    unsigned char n90;                  // 0x90
    unsigned char _unk0x91;
    unsigned short _unk0x92;
    int _unk0x94;
    void* _unk0x98[1];
    unsigned char nA0;                  // 0xA0
    unsigned char _unk0xA1;
    unsigned short _unk0xA2;
    int _unk0xA4;
    void* _unk0xA8[1];
    Object_14332EF70_15* pB0;           // 0xB0
    Object_14332EF70_16* pB8;           // 0xB8
    unsigned int nC0;                   // 0xC0
    unsigned int nC4;                   // 0xC4
    int nC8;                            // 0xC8
    int nCC;                            // 0xCC
    int nD0;                            // 0xD0
    int nD4;                            // 0xD4
    int nD8;                            // 0xD8
    unsigned char nDC;                  // 0xDC
    unsigned char _unk0xDD;
    unsigned short _unk0xDE;
    void* _unk0xE0[1];
    unsigned char nE8;                  // 0xE8
    unsigned char _unk0xE9;
    unsigned short _unk0xEA;
    int _unk0xEC;
    void* _unk0xF0[1];
    unsigned char nF8;                  // 0xF8
    unsigned char _unk0xF9;
    unsigned short _unk0xFA;
    int nFC;                            // 0xFC
    Object_14332EF70_44* p100;          // 0x100
    unsigned int n108;                  // 0x108
    int n10C;                           // 0x10C
    unsigned char n110;                 // 0x110
    unsigned char _unk0x111;
    unsigned short _unk0x112;
    int _unk0x114;
    void* _unk0x118[1];
    Object_14332EF70_53* p120;          // 0x120
    unsigned char n128;                 // 0x128
    unsigned char _unk0x129;
    unsigned short _unk0x12A;
    int _unk0x12C;
    void* _unk0x130[1];
    Object_14332EF70_14* p138;          // 0x138
    Object_14332EF70_13* p140;          // 0x140
    unsigned int n148;                  // 0x148
    int n14C;                           // 0x14C
    int n150;                           // 0x150
    int n154;                           // 0x154
    int n158;                           // 0x158
    int n15C;                           // 0x15C
    int _unk0x160;
    unsigned char n164;                 // 0x164
    unsigned char _unk0x165;
    unsigned short _unk0x166;
    void* _unk0x168[1];
    unsigned char n170;                 // 0x170
    unsigned char _unk0x171;
    unsigned short _unk0x172;
    int _unk0x174;
    void* _unk0x178[1];
    void* p180;                         // 0x180
    int n188;                           // 0x188
    unsigned int n18C;                  // 0x18C
    void* p190;                         // 0x190
    int n198;                           // 0x198
    int _unk0x19C;
    unsigned char n1A0;                 // 0x1A0
    unsigned char _unk0x1A1;
    unsigned short _unk0x1A2;
    int _unk0x1A4;
    void* _unk0x1A8[1];
    void* p1B0;                         // 0x1B0
    int n1B8;                           // 0x1B8
    unsigned int n1BC;                  // 0x1BC
    void* p1C0;                         // 0x1C0
    int n1C8;                           // 0x1C8
    int _unk0x1CC;
    unsigned char n1D0;                 // 0x1D0
    unsigned char _unk0x1D1;
    unsigned short _unk0x1D2;
    int _unk0x1D4;
    void* _unk0x1D8[1];
    Object_14332EF70_64* p1E0;          // 0x1E0
    unsigned int n1E8;                  // 0x1E8
    int _unk0x1EC;
    unsigned char n1F0;                 // 0x1F0
    unsigned char _unk0x1F1;
    unsigned short _unk0x1F2;
    int _unk0x1F4;
    void* _unk0x1F8[1];
    Object_14332EF70_65* p200;          // 0x200
    unsigned int n208;                  // 0x208
    int _unk0x20C;
    unsigned char n210;                 // 0x210
    unsigned char _unk0x211;
    unsigned short _unk0x212;
    int _unk0x214;
    void* _unk0x218[1];
    unsigned char n220;                 // 0x220
    unsigned char _unk0x221;
    unsigned short _unk0x222;
    int n224;                           // 0x224
    void* p228;                         // 0x228
    unsigned int n230;                  // 0x230
    unsigned int n234;                  // 0x234
    unsigned char n238;                 // 0x238
    unsigned char _unk0x239;
    unsigned short _unk0x23A;
    int _unk0x23C;
    void* _unk0x240[1];
    Object_14332EF70_60* p248;          // 0x248
    unsigned char n250;                 // 0x250
    unsigned char _unk0x251;
    unsigned short _unk0x252;
    unsigned int n254;                  // 0x254
    unsigned char n258;                 // 0x258
    unsigned char _unk0x259;
    unsigned short _unk0x25A;
    int _unk0x25C;
    void* _unk0x260[1];
    Object_14332EF70_24* p268;          // 0x268
    Object_14332EF70_23* p270;          // 0x270
    unsigned char n278;                 // 0x278
    unsigned char _unk0x279;
    unsigned short _unk0x27A;
    int _unk0x27C;
    void* _unk0x280[1];
    unsigned int n288;                  // 0x288
    int _unk0x28C;
    void* p290;                         // 0x290
    void* p298;                         // 0x298
    void* _unk0x2A0[1];
    unsigned char n2A8;                 // 0x2A8
    unsigned char _unk0x2A9;
    unsigned short _unk0x2AA;
    int _unk0x2AC;
    void* _unk0x2B0[1];
    int n2B8;                           // 0x2B8
    unsigned int n2BC;                  // 0x2BC
    void* p2C0;                         // 0x2C0
    void* p2C8;                         // 0x2C8
    void* p2D0;                         // 0x2D0
    void* p2D8;                         // 0x2D8
    unsigned char n2E0;                 // 0x2E0
    unsigned char _unk0x2E1;
    unsigned short _unk0x2E2;
    int _unk0x2E4;
    void* _unk0x2E8[1];
    unsigned char n2F0;                 // 0x2F0
    unsigned char _unk0x2F1;
    unsigned short _unk0x2F2;
    int n2F4;                           // 0x2F4
    unsigned int n2F8;                  // 0x2F8
    int _unk0x2FC;
    void* p300;                         // 0x300
    unsigned char n308;                 // 0x308
    unsigned char _unk0x309;
    unsigned short _unk0x30A;
    int _unk0x30C;
    void* _unk0x310[1];
    void* p318;                         // 0x318
    int n320;                           // 0x320
    unsigned int n324;                  // 0x324
    int n328;                           // 0x328
    int _unk0x32C;
    unsigned char n330;                 // 0x330
    unsigned char _unk0x331;
    unsigned short _unk0x332;
    int _unk0x334;
    void* _unk0x338[1];
    void* p340;                         // 0x340
    int n348;                           // 0x348
    float f34C;                         // 0x34C
    unsigned char n350;                 // 0x350
    unsigned char _unk0x351;
    unsigned short _unk0x352;
    int _unk0x354;
    unsigned char n358;                 // 0x358
    unsigned char _unk0x359;
    unsigned short _unk0x35A;
    int _unk0x35C;
    void* _unk0x360[1];
    void* p368;                         // 0x368
    void* p370;                         // 0x370
    int n378;                           // 0x378
    int n37C;                           // 0x37C
    int n380;                           // 0x380
    int _unk0x384;
    unsigned char n388;                 // 0x388
    unsigned char _unk0x389;
    unsigned short _unk0x38A;
    int _unk0x38C;
    void* _unk0x390[1];
    Object_14332EF70_51* p398;          // 0x398
    unsigned char n3A0;                 // 0x3A0
    unsigned char _unk0x3A1;
    unsigned short _unk0x3A2;
    int _unk0x3A4;
    void* _unk0x3A8[1];
    Object_14332EF70_62* p3B0;          // 0x3B0
    void* p3B8;                         // 0x3B8
    unsigned int n3C0;                  // 0x3C0
    unsigned int n3C4;                  // 0x3C4
    int n3C8;                           // 0x3C8
    int _unk0x3CC;
    unsigned char n3D0;                 // 0x3D0
    unsigned char _unk0x3D1;
    unsigned short _unk0x3D2;
    int _unk0x3D4;
    void* _unk0x3D8[1];
    void* p3E0;                         // 0x3E0
    unsigned char n3E8;                 // 0x3E8
    unsigned char _unk0x3E9;
    unsigned short _unk0x3EA;
    unsigned int n3EC;                  // 0x3EC
    unsigned char n3F0;                 // 0x3F0
    unsigned char _unk0x3F1;
    unsigned short _unk0x3F2;
    int _unk0x3F4;
    void* _unk0x3F8[1];
    unsigned int n400;                  // 0x400
    int _unk0x404;
    void* p408;                         // 0x408
    void* p410;                         // 0x410
    unsigned char n418;                 // 0x418
    unsigned char _unk0x419;
    unsigned short _unk0x41A;
    int _unk0x41C;
    void* _unk0x420[1];
    void* p428;                         // 0x428
    int n430;                           // 0x430
    int _unk0x434;
    unsigned char n438;                 // 0x438
    unsigned char _unk0x439;
    unsigned short _unk0x43A;
    int _unk0x43C;
    void* _unk0x440[1];
    int _unk0x448;
    unsigned int n44C;                  // 0x44C
    unsigned int n450;                  // 0x450
    int _unk0x454;
    void* p458;                         // 0x458
    unsigned char n460;                 // 0x460
    unsigned char _unk0x461;
    unsigned short _unk0x462;
    int _unk0x464;
    void* _unk0x468[1];
    int _unk0x470;
    int n474;                           // 0x474
    int n478;                           // 0x478
    int _unk0x47C;
    void* p480;                         // 0x480
    unsigned char n488;                 // 0x488
    unsigned char _unk0x489;
    unsigned short _unk0x48A;
    int _unk0x48C;
    void* _unk0x490[1];
    int _unk0x498;
    int n49C;                           // 0x49C
    int n4A0;                           // 0x4A0
    int _unk0x4A4;
    void* p4A8;                         // 0x4A8
    unsigned char n4B0;                 // 0x4B0
    unsigned char _unk0x4B1;
    unsigned short _unk0x4B2;
    int _unk0x4B4;
    void* _unk0x4B8[1];
    int _unk0x4C0;
    int n4C4;                           // 0x4C4
    int n4C8;                           // 0x4C8
    int _unk0x4CC;
    void* p4D0;                         // 0x4D0
    unsigned char n4D8;                 // 0x4D8
    unsigned char _unk0x4D9;
    unsigned short _unk0x4DA;
    int _unk0x4DC;
    void* _unk0x4E0[1];
    int _unk0x4E8;
    int n4EC;                           // 0x4EC
    int n4F0;                           // 0x4F0
    int _unk0x4F4;
    void* p4F8;                         // 0x4F8
    unsigned char n500;                 // 0x500
    unsigned char _unk0x501;
    unsigned short _unk0x502;
    int _unk0x504;
    void* _unk0x508[1];
    int _unk0x510;
    unsigned int n514;                  // 0x514
    unsigned int n518;                  // 0x518
    int _unk0x51C;
    void* p520;                         // 0x520
    unsigned char n528;                 // 0x528
    unsigned char _unk0x529;
    unsigned short _unk0x52A;
    int _unk0x52C;
    void* _unk0x530[1];
    int _unk0x538;
    int n53C;                           // 0x53C
    int n540;                           // 0x540
    int _unk0x544;
    void* p548;                         // 0x548
    unsigned char n550;                 // 0x550
    unsigned char _unk0x551;
    unsigned short _unk0x552;
    int _unk0x554;
    void* _unk0x558[1];
    int _unk0x560;
    int n564;                           // 0x564
    int n568;                           // 0x568
    int _unk0x56C;
    void* p570;                         // 0x570
    unsigned char n578;                 // 0x578
    unsigned char _unk0x579;
    unsigned short _unk0x57A;
    int _unk0x57C;
    void* _unk0x580[1];
    int _unk0x588;
    int n58C;                           // 0x58C
    int n590;                           // 0x590
    int _unk0x594;
    void* p598;                         // 0x598
    unsigned char n5A0;                 // 0x5A0
    unsigned char _unk0x5A1;
    unsigned short _unk0x5A2;
    int _unk0x5A4;
    void* _unk0x5A8[1];
    int _unk0x5B0;
    unsigned int n5B4;                  // 0x5B4
    unsigned int n5B8;                  // 0x5B8
    int _unk0x5BC;
    void* p5C0;                         // 0x5C0
    unsigned char n5C8;                 // 0x5C8
    unsigned char _unk0x5C9;
    unsigned short _unk0x5CA;
    int _unk0x5CC;
    void* _unk0x5D0[1];
    int _unk0x5D8;
    int n5DC;                           // 0x5DC
    int n5E0;                           // 0x5E0
    int _unk0x5E4;
    void* p5E8;                         // 0x5E8
    unsigned char n5F0;                 // 0x5F0
    unsigned char _unk0x5F1;
    unsigned short _unk0x5F2;
    int _unk0x5F4;
    void* _unk0x5F8[1];
    int _unk0x600;
    int n604;                           // 0x604
    int n608;                           // 0x608
    int _unk0x60C;
    void* p610;                         // 0x610
    unsigned char n618;                 // 0x618
    unsigned char _unk0x619;
    unsigned short _unk0x61A;
    int _unk0x61C;
    void* _unk0x620[1];
    int _unk0x628;
    int n62C;                           // 0x62C
    int n630;                           // 0x630
    int _unk0x634;
    void* p638;                         // 0x638
    unsigned char n640;                 // 0x640
    unsigned char _unk0x641;
    unsigned short _unk0x642;
    int _unk0x644;
    void* _unk0x648[1];
    int _unk0x650;
    int n654;                           // 0x654
    int n658;                           // 0x658
    int _unk0x65C;
    void* p660;                         // 0x660
    unsigned char n668;                 // 0x668
    unsigned char _unk0x669;
    unsigned short _unk0x66A;
    int _unk0x66C;
    void* _unk0x670[1];
    Object_14332EF70_21* p678;          // 0x678
    Object_14332EF70_20* p680;          // 0x680
    unsigned char n688;                 // 0x688
    unsigned char _unk0x689;
    unsigned short _unk0x68A;
    int _unk0x68C;
    void* _unk0x690[1];
    Object_14332EF70_19* p698;          // 0x698
    Object_14332EF70_18* p6A0;          // 0x6A0
    unsigned char n6A8;                 // 0x6A8
    unsigned char _unk0x6A9;
    unsigned short _unk0x6AA;
    int _unk0x6AC;
    void* _unk0x6B0[1];
    void* p6B8;                         // 0x6B8
    unsigned char n6C0;                 // 0x6C0
    unsigned char _unk0x6C1;
    unsigned short _unk0x6C2;
    int _unk0x6C4;
    unsigned char n6C8;                 // 0x6C8
    unsigned char _unk0x6C9;
    unsigned short _unk0x6CA;
    int _unk0x6CC;
    void* _unk0x6D0[1];
    void* p6D8;                         // 0x6D8
    unsigned char n6E0;                 // 0x6E0
    unsigned char _unk0x6E1;
    unsigned short _unk0x6E2;
    int _unk0x6E4;
    void* _unk0x6E8[1];
    Object_14332EF70_50* p6F0;          // 0x6F0
    unsigned char n6F8;                 // 0x6F8
    unsigned char _unk0x6F9;
    unsigned short _unk0x6FA;
    int _unk0x6FC;
    void* _unk0x700[1];
    void* p708;                         // 0x708
    unsigned char n710;                 // 0x710
    unsigned char _unk0x711;
    unsigned short _unk0x712;
    int _unk0x714;
    void* _unk0x718[1];
    Object_14332EF70_41* p720;          // 0x720
    unsigned char n728;                 // 0x728
    unsigned char _unk0x729;
    unsigned short _unk0x72A;
    int _unk0x72C;
    void* _unk0x730[1];
    void* p738;                         // 0x738
    unsigned char n740;                 // 0x740
    unsigned char _unk0x741;
    unsigned short _unk0x742;
    int _unk0x744;
    void* _unk0x748[1];
    unsigned char n750;                 // 0x750
    unsigned char _unk0x751;
    unsigned short _unk0x752;
    int _unk0x754;
    void* _unk0x758[1];
    void* p760;                         // 0x760
    unsigned char n768;                 // 0x768
    unsigned char _unk0x769;
    unsigned short _unk0x76A;
    int _unk0x76C;
    void* _unk0x770[1];
    unsigned char n778;                 // 0x778
    unsigned char _unk0x779;
    unsigned short _unk0x77A;
    int _unk0x77C;
    void* _unk0x780[1];
    void* p788;                         // 0x788
    unsigned char n790;                 // 0x790
    unsigned char _unk0x791;
    unsigned short _unk0x792;
    int _unk0x794;
    void* _unk0x798[1];
    void* p7A0;                         // 0x7A0
    void* p7A8;                         // 0x7A8
    void* p7B0;                         // 0x7B0
    void* p7B8;                         // 0x7B8
    void* p7C0;                         // 0x7C0
    void* p7C8;                         // 0x7C8
    void* p7D0;                         // 0x7D0
    void* p7D8;                         // 0x7D8
    void* p7E0;                         // 0x7E0
    void* p7E8;                         // 0x7E8
    int n7F0;                           // 0x7F0
    int n7F4;                           // 0x7F4
    unsigned char n7F8;                 // 0x7F8
    unsigned char _unk0x7F9;
    unsigned short _unk0x7FA;
    int _unk0x7FC;
    void* _unk0x800[1];
    float f808;                         // 0x808
    float f80C;                         // 0x80C
    unsigned char n810;                 // 0x810
    unsigned char _unk0x811;
    unsigned short _unk0x812;
    unsigned int n814;                  // 0x814
    Object_14332EF70_27 a818[8];
    unsigned char n998;                 // 0x998
    unsigned char _unk0x999;
    unsigned short _unk0x99A;
    int _unk0x99C;
    void* _unk0x9A0[7];
    Object_14332EF70_30 a9D8[8];
    void* pA58;                         // 0xA58
    void* _unk0xA60[1];
    unsigned char nA68;                 // 0xA68
    unsigned char _unk0xA69;
    unsigned short _unk0xA6A;
    int _unk0xA6C;
    void* _unk0xA70[72];
    unsigned char nCB0;                 // 0xCB0
    unsigned char _unk0xCB1;
    unsigned short _unk0xCB2;
    int _unk0xCB4;
    void* _unk0xCB8[72];
    unsigned char nEF8;                 // 0xEF8
    unsigned char _unk0xEF9;
    unsigned short _unk0xEFA;
    int _unk0xEFC;
    void* _unk0xF00[72];
    unsigned char n1140;                // 0x1140
    unsigned char _unk0x1141;
    unsigned short _unk0x1142;
    int _unk0x1144;
    void* _unk0x1148[72];
    unsigned char n1388;                // 0x1388
    unsigned char _unk0x1389;
    unsigned short _unk0x138A;
    int _unk0x138C;
    void* _unk0x1390[72];
    unsigned char n15D0;                // 0x15D0
    unsigned char _unk0x15D1;
    unsigned short _unk0x15D2;
    int _unk0x15D4;
    void* _unk0x15D8[72];
    unsigned char n1818;                // 0x1818
    unsigned char _unk0x1819;
    unsigned short _unk0x181A;
    int _unk0x181C;
    void* _unk0x1820[1028];
    unsigned char n3840;                // 0x3840
    unsigned char _unk0x3841;
    unsigned short _unk0x3842;
    int _unk0x3844;
    void* _unk0x3848[1028];
    unsigned char n5868;                // 0x5868
    unsigned char _unk0x5869;
    unsigned short _unk0x586A;
    int _unk0x586C;
    void* _unk0x5870[1028];
    unsigned char n7890;                // 0x7890
    unsigned char _unk0x7891;
    unsigned short _unk0x7892;
    int _unk0x7894;
    void* _unk0x7898[1028];
    unsigned char n98B8;                // 0x98B8
    unsigned char _unk0x98B9;
    unsigned short _unk0x98BA;
    int _unk0x98BC;
    void* _unk0x98C0[1028];
    unsigned char nB8E0;                // 0xB8E0
    unsigned char _unk0xB8E1;
    unsigned short _unk0xB8E2;
    int _unk0xB8E4;
    void* _unk0xB8E8[1028];
    unsigned char nD908;                // 0xD908
    unsigned char _unk0xD909;
    unsigned short _unk0xD90A;
    int _unk0xD90C;
    void* _unk0xD910[516];
    unsigned char nE930;                // 0xE930
    unsigned char _unk0xE931;
    unsigned short _unk0xE932;
    int _unk0xE934;
    void* _unk0xE938[516];
    unsigned char nF958;                // 0xF958
    unsigned char _unk0xF959;
    unsigned short _unk0xF95A;
    int _unk0xF95C;
    void* _unk0xF960[10];
    unsigned char nF9B0;                // 0xF9B0
    unsigned char _unk0xF9B1;
    unsigned short _unk0xF9B2;
    int _unk0xF9B4;
    void* _unk0xF9B8[2];
    void* pF9C8;                        // 0xF9C8
    void* _unk0xF9D0[1];
    void* pF9D8;                        // 0xF9D8
    void* pF9E0;                        // 0xF9E0
    void* _unk0xF9E8[1];
    void* pF9F0;                        // 0xF9F0
    void* _unk0xF9F8[1];
    void* pFA00;                        // 0xFA00
    void* _unk0xFA08[1];
    void* pFA10;                        // 0xFA10
    void* _unk0xFA18[1];
    unsigned char nFA20;                // 0xFA20
    unsigned char _unk0xFA21;
    unsigned short _unk0xFA22;
    int _unk0xFA24;
    void* _unk0xFA28[3];
    int nFA40;                          // 0xFA40
    int nFA44;                          // 0xFA44
    unsigned int nFA48;                 // 0xFA48
    int _unk0xFA4C;
    int nFA50;                          // 0xFA50
    int nFA54;                          // 0xFA54
    int nFA58;                          // 0xFA58
    int _unk0xFA5C;
    int nFA60;                          // 0xFA60
    int nFA64;                          // 0xFA64
    int nFA68;                          // 0xFA68
    int _unk0xFA6C;
    int nFA70;                          // 0xFA70
    int nFA74;                          // 0xFA74
    int nFA78;                          // 0xFA78
    int nFA7C;                          // 0xFA7C
    unsigned int nFA80;                 // 0xFA80
    int nFA84;                          // 0xFA84
    int nFA88;                          // 0xFA88
    int nFA8C;                          // 0xFA8C
    int nFA90;                          // 0xFA90
    int _unk0xFA94;
    unsigned int nFA98;                 // 0xFA98
    int nFA9C;                          // 0xFA9C
    int nFAA0;                          // 0xFAA0
    int nFAA4;                          // 0xFAA4
    int nFAA8;                          // 0xFAA8
    int nFAAC;                          // 0xFAAC
    unsigned int nFAB0;                 // 0xFAB0
    int nFAB4;                          // 0xFAB4
    int nFAB8;                          // 0xFAB8
    int nFABC;                          // 0xFABC
    int nFAC0;                          // 0xFAC0
    int nFAC4;                          // 0xFAC4
    float fFAC8;                        // 0xFAC8
    float fFACC;                        // 0xFACC
    float fFAD0;                        // 0xFAD0
    float fFAD4;                        // 0xFAD4
    float fFAD8;                        // 0xFAD8
    float fFADC;                        // 0xFADC
    int nFAE0;                          // 0xFAE0
    int nFAE4;                          // 0xFAE4
    int nFAE8;                          // 0xFAE8
    int nFAEC;                          // 0xFAEC
    int nFAF0;                          // 0xFAF0
    int nFAF4;                          // 0xFAF4
    int nFAF8;                          // 0xFAF8
    int nFAFC;                          // 0xFAFC
    int nFB00;                          // 0xFB00
    int nFB04;                          // 0xFB04
    int nFB08;                          // 0xFB08
    int nFB0C;                          // 0xFB0C
    int nFB10;                          // 0xFB10
    int nFB14;                          // 0xFB14
    int nFB18;                          // 0xFB18
    int nFB1C;                          // 0xFB1C
    int nFB20;                          // 0xFB20
    int nFB24;                          // 0xFB24
    unsigned char nFB28;                // 0xFB28
    unsigned char _unk0xFB29;
    unsigned short _unk0xFB2A;
    int _unk0xFB2C;
    void* _unk0xFB30[1];
    int nFB38;                          // 0xFB38
    int nFB3C;                          // 0xFB3C
    int nFB40;                          // 0xFB40
    int nFB44;                          // 0xFB44
    unsigned char nFB48;                // 0xFB48
    unsigned char _unk0xFB49;
    unsigned short _unk0xFB4A;
    int _unk0xFB4C;
    void* _unk0xFB50[1];
    int nFB58;                          // 0xFB58
    int nFB5C;                          // 0xFB5C
    int nFB60;                          // 0xFB60
    int nFB64;                          // 0xFB64
    int nFB68;                          // 0xFB68
    int _unk0xFB6C;
    unsigned char nFB70;                // 0xFB70
    unsigned char _unk0xFB71;
    unsigned short _unk0xFB72;
    int _unk0xFB74;
    void* _unk0xFB78[1];
    float fFB80;                        // 0xFB80
    float fFB84;                        // 0xFB84
    float fFB88;                        // 0xFB88
    float fFB8C;                        // 0xFB8C
    float fFB90;                        // 0xFB90
    float fFB94;                        // 0xFB94
    unsigned char nFB98;                // 0xFB98
    unsigned char _unk0xFB99;
    unsigned short _unk0xFB9A;
    int _unk0xFB9C;
    void* _unk0xFBA0[1];
    int nFBA8;                          // 0xFBA8
    int nFBAC;                          // 0xFBAC
    int nFBB0;                          // 0xFBB0
    int nFBB4;                          // 0xFBB4
    unsigned char nFBB8;                // 0xFBB8
    unsigned char _unk0xFBB9;
    unsigned short _unk0xFBBA;
    int _unk0xFBBC;
    void* _unk0xFBC0[1];
    float fFBC8;                        // 0xFBC8
    float fFBCC;                        // 0xFBCC
    unsigned char nFBD0;                // 0xFBD0
    unsigned char _unk0xFBD1;
    unsigned short _unk0xFBD2;
    int _unk0xFBD4;
    void* _unk0xFBD8[1];
    int nFBE0;                          // 0xFBE0
    int nFBE4;                          // 0xFBE4
    int nFBE8;                          // 0xFBE8
    int _unk0xFBEC;
    unsigned char nFBF0;                // 0xFBF0
    unsigned char _unk0xFBF1;
    unsigned short _unk0xFBF2;
    int _unk0xFBF4;
    void* _unk0xFBF8[2];
    unsigned char nFC08;                // 0xFC08
    unsigned char _unk0xFC09;
    unsigned short _unk0xFC0A;
    int _unk0xFC0C;
    void* _unk0xFC10[1];
    unsigned char nFC18;                // 0xFC18
    unsigned char _unk0xFC19;
    unsigned short _unk0xFC1A;
    int _unk0xFC1C;
    unsigned char nFC20;                // 0xFC20
    unsigned char _unk0xFC21;
    unsigned short _unk0xFC22;
    int _unk0xFC24;
    void* _unk0xFC28[1];
    unsigned char nFC30;                // 0xFC30
    unsigned char _unk0xFC31;
    unsigned short _unk0xFC32;
    int _unk0xFC34;
    void* _unk0xFC38[1];
};
struct Object_14332EF70_1
{
    char _unk0x00[0x1B0];
    unsigned int n1B0;                  // 0x1B0
};
struct Object_14332EF70_2
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    char _unk0x38[0x30];
    Object_14332EF70_4* p68;            // 0x68
    void* p70;                          // 0x70
    char _unk0x78[0x50];
    void* pC8;                          // 0xC8
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x17];
    unsigned char nE8;                  // 0xE8
    char _unk0xE9[0x17];
    unsigned char n100;                 // 0x100
    char _unk0x101[0x17];
    unsigned char n118;                 // 0x118
    char _unk0x119[0x17];
    unsigned char n130;                 // 0x130
};
struct Object_14332EF70_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_14332EF70_4
{
    char _unk0x00[0x58];
    void* p58;                          // 0x58
    char _unk0x60[0x38];
    void* p98;                          // 0x98
    char _unk0xA0[0x230];
    unsigned char n2D0;                 // 0x2D0
    char _unk0x2D1[0x207];
    unsigned char n4D8;                 // 0x4D8
};
struct Object_14332EF70_5
{
    long long _unk0x00[6];
};
struct Object_14332EF70_6
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    void* p20;                          // 0x20
};
struct Object_14332EF70_7
{
    void* p00;                          // 0x00
    void* _unk0x08[1];
};
struct Object_14332EF70_8
{
    long long _unk0x00[11];
};
struct Object_14332EF70_9
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_14332EF70_10
{
    int _unk0x00[3];
};
struct Object_14332EF70_11
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_14332EF70_12
{
    long long _unk0x00[9];
};
struct Object_14332EF70_13
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_14332EF70_14
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_14332EF70_15
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_14332EF70_16
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    void* p20;                          // 0x20
};
struct Object_14332EF70_17
{
    long long _unk0x00[4];
};
struct Object_14332EF70_18
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_14332EF70_19
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_14332EF70_20
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_14332EF70_21
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_14332EF70_22
{
    long long _unk0x00[5];
};
struct Object_14332EF70_23
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x20];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x3];
    int n3C;                            // 0x3C
};
struct Object_14332EF70_24
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x24];
    int n3C;                            // 0x3C
};
struct Object_14332EF70_25
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2F];
};
struct Object_14332EF70_26
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    E8 n10;                             // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
};
struct Object_14332EF70_28
{
    long long _unk0x00[2];
};
struct Object_14332EF70_29
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_14332EF70_31
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    E8 n10;                             // 0x10
    char _unk0x11[0xF];
    float f20;                          // 0x20
    char _unk0x24[0x4];
    E8 n28;                             // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                  // 0x38
};
struct Object_14332EF70_32
{
    long long _unk0x00[8];
};
struct Object_14332EF70_33
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_14332EF70_34
{
    void* p00;                          // 0x00
    char _unk0x08[0x9];
    E8 n11;                             // 0x11
    char _unk0x12[0x6];
    void* p18;                          // 0x18
};
struct Object_14332EF70_35
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0x1C];
    int n3C;                            // 0x3C
};
struct Object_14332EF70_36
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x20];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x3];
    int n3C;                            // 0x3C
};
struct Object_14332EF70_37
{
    void* p00;                          // 0x00
    char _unk0x08[0x9];
    E8 n11;                             // 0x11
    char _unk0x12[0x6];
    void* p18;                          // 0x18
    char _unk0x20[0x9];
    E8 n29;                             // 0x29
};
struct Object_14332EF70_38
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x20];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x3];
    int n3C;                            // 0x3C
};
struct Object_14332EF70_39
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x10];
    void* p28;                          // 0x28
    char _unk0x30[0xC];
    int n3C;                            // 0x3C
};
struct Object_14332EF70_40
{
    long long _unk0x00[3];
};
struct Object_14332EF70_41
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};
struct Object_14332EF70_42
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    unsigned char n48;                  // 0x48
    char _unk0x49[0x7];
    void* p50;                          // 0x50
    void* p58;                          // 0x58
    int n60;                            // 0x60
    char _unk0x64[0x4];
    unsigned char n68;                  // 0x68
};
struct Object_14332EF70_43
{
    long long n00;                      // 0x00
    char _unk0x08[0x8];
};
struct Object_14332EF70_44
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    void* p20;                          // 0x20
};
struct Object_14332EF70_45
{
    void* _unk0x00[2];
};
struct Object_14332EF70_46
{
    long long _unk0x00[7];
};
struct Object_14332EF70_47
{
    void* _unk0x00[2];
};
struct Object_14332EF70_48
{
    char _unk0x00[0x10];
    long long n10;                      // 0x10
};
struct Object_14332EF70_49
{
    void* _unk0x00[2];
};
struct Object_14332EF70_50
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
};
struct Object_14332EF70_51
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_14332EF70_52
{
    unsigned char n00;                  // 0x00
};
struct Object_14332EF70_53
{
    char _unk0x00[0x1];
    char a01[1];
};
struct Object_14332EF70_54
{
    void* p00;                          // 0x00
};
struct Object_14332EF70_55
{
    unsigned long long n00;             // 0x00
};
struct Object_14332EF70_56
{
    void* p00;                          // 0x00
};
struct Object_14332EF70_57
{
    void* _unk0x00[2];
};
struct Object_14332EF70_58
{
    void* p00;                          // 0x00
};
struct Object_14332EF70_59
{
    long long _unk0x00[3];
};
struct Object_14332EF70_60
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_14332EF70_61
{
    long long _unk0x00[3];
};
struct Object_14332EF70_62
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_14332EF70_63
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
};
struct Object_14332EF70_64
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                  // 0x30
};
struct Object_14332EF70_65
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                  // 0x30
};
struct Object_14332EF70_66
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
};
struct Object_14332EF70_67
{
    void* p00;                          // 0x00
};
struct Interface_14332EF70
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    virtual void vf78();
    virtual void vf79();
    virtual void vf80();
    virtual void vf81();
    virtual void vf82();
    virtual void vf83();
    virtual void vf84();
    virtual void vf85();
    virtual void vf86();
    virtual void vf87();
    virtual void vf88();
    virtual void vf89();
    virtual void vf90();
    virtual void vf91();
    virtual void vf92();
    virtual void vf93();
    virtual void vf94();
    virtual void vf95();
    virtual void vf96();
    virtual void vf97();
    virtual void vf98();
    virtual void vf99();
    virtual void vf100();
    virtual void vf101();
    virtual void vf102();
    virtual void vf103();
    virtual void vf104();
    virtual void vf105();
    virtual void vf106();
    virtual void vf107();
    virtual void vf108();
    virtual void vf109();
    virtual void vf110();
};
struct Interface_14332EF70_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual int vf3(void*, int, void*);
};
struct Interface_14332EF70_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(void*, int, int);
    virtual void vf10();
    virtual void vf11(void*, int, int);
    virtual void vf12(int, int, int);
    virtual void vf13(int, int);
    virtual int vf14(void*, int, int, int, void*);
    virtual void vf15(void*, int);
    virtual void vf16();
    virtual void vf17(void*);
    virtual void vf18(int, int, void*, void*, void*);
    virtual void vf19(void*, int, int);
    virtual void vf20(int, int, int, int, int);
    virtual void vf21(int, int, int, int);
    virtual void vf22();
    virtual void vf23(void*, int, int);
    virtual void vf24(int);
    virtual void vf25();
    virtual void vf26();
    virtual void vf27(void*);
    virtual void vf28(void*);
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33(int, void*, void*);
    virtual void vf34();
    virtual void vf35(void*, void*, int);
    virtual void vf36(void*, int);
    virtual void vf37(int, void*, void*);
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41(int, int, int);
    virtual void vf42(void*, int);
    virtual void vf43(void*);
    virtual void vf44(int, void*);
    virtual void vf45(int, void*);
    virtual void vf46(void*, int, int, int, int, void*, int, void*);
    virtual void vf47(void*, void*);
    virtual void vf48(void*, int, void*, void*, int, int);
    virtual void vf49();
    virtual void vf50(void*, void*);
    virtual void vf51(void*, void*);
    virtual void vf52(void*, void*);
    virtual void vf53(void*, int, float, unsigned char);
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57(void*, int, void*, int, int);
    virtual void vf58();
    virtual void vf59();
    virtual void vf60(void*, int, int);
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64(void*, int, int);
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69(void*, int, int);
};
struct Interface_14332EF70_3
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Interface_14332EF70_4
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    virtual void vf78();
    virtual void vf79();
    virtual void vf80();
    virtual void vf81();
    virtual void vf82();
    virtual void vf83();
    virtual void vf84();
    virtual void vf85();
    virtual void vf86();
    virtual void vf87();
    virtual void vf88();
    virtual void vf89();
    virtual void vf90();
    virtual void vf91();
    virtual void vf92();
    virtual void vf93();
    virtual void vf94();
    virtual void vf95();
    virtual void vf96();
    virtual void vf97();
    virtual void vf98();
    virtual void vf99();
    virtual void vf100();
    virtual void vf101();
    virtual void vf102();
    virtual void vf103();
    virtual void vf104();
    virtual void vf105();
    virtual void vf106();
    virtual void vf107();
    virtual void vf108();
    virtual void vf109();
    virtual void vf110();
    virtual void vf111();
    virtual void vf112();
    virtual void vf113();
    virtual void vf114();
    virtual void vf115();
    virtual void vf116();
    virtual void vf117();
    virtual void vf118(void*);
};
struct Interface_14332EF70_5
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(unsigned char, float, float);
};
struct Interface_14332EF70_6
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(void*, void*, unsigned char);
    virtual void vf7(void*, void*);
    virtual void vf8();
    virtual void vf9(unsigned char, float, float);
    virtual void vf10(void*, void*, int, int, void*, int);
    virtual void vf11(void*, void*, int, int, void*, int);
};
struct Interface_14332EF70_7
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};

struct Object_1403880B0
{
    void* sub_00000001403880B0(unsigned long long);   // 0x00000001403880B0
    void* _unk0x00[1];
};
extern char g_00000001481A0AF0[];   // 0x00000001481A0AF0
extern char g_00000001481A0B50[];   // 0x00000001481A0B50
extern char g_00000001481A0B90[];   // 0x00000001481A0B90
void* sub_0000000140347B60(void*);   // 0x0000000140347B60
void* sub_0000000140347C40(Object_140347C40*);   // 0x0000000140347C40
void* sub_0000000140348280(void*);   // 0x0000000140348280
void sub_00000001403E5490(Object_1403E5490*, void*);   // 0x00000001403E5490
void* sub_00000001409C5080(void*, void*);   // 0x00000001409C5080
int bcAlignUp(int, int);   // 0x00000001410173A0
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void sub_00000001415CAF60(void*, void*);   // 0x00000001415CAF60
void* sub_0000000142D3C170(void*, void*);   // 0x0000000142D3C170
void sub_0000000142D47EA0(void*, void*);   // 0x0000000142D47EA0
void* sub_0000000142D4A2E0(void*);   // 0x0000000142D4A2E0
int pmGetFormatTypeFlags(int, int);   // 0x0000000142E80030
void* sub_0000000142F13940(void*);   // 0x0000000142F13940
void sub_0000000142F15500(void*);   // 0x0000000142F15500
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
void* sub_00000001432806B0(void*);   // 0x00000001432806B0
void sub_0000000143280880(void*, unsigned char, void*, void*, int, void*, ...);   // 0x0000000143280880
int sub_00000001432B1720(int);   // 0x00000001432B1720
bool sub_00000001432B3A10(Object_1432B3A10*);   // 0x00000001432B3A10
// iblis: differs the caller takes one byte
int sub_00000001432B3BC0(Object_1432B3BC0*);   // 0x00000001432B3BC0
bool sub_00000001432B4500(Object_1432B4500*);   // 0x00000001432B4500
// iblis: differs the caller takes one byte
int sub_00000001432E95D0(Object_1432B4500*);   // 0x00000001432E95D0
bool sub_00000001432E9800(int*);   // 0x00000001432E9800
// iblis: differs the caller takes one byte
int sub_00000001432E9840(unsigned int*);   // 0x00000001432E9840
int sub_00000001432EA020(int*);   // 0x00000001432EA020
void* sub_00000001432EAC90(Object_1432EAC90*, unsigned char);   // 0x00000001432EAC90
char* sub_00000001432F4B10(sub_00000001432F4B10_Object*);   // 0x00000001432F4B10
void* sub_00000001432F9950(Object_1432F9950*, Object_1432F9950_1*, unsigned char, unsigned char);   // 0x00000001432F9950
void sub_00000001432FA9E0(Object_1432FA9E0*, Object_1432FA9E0_2*);   // 0x00000001432FA9E0
void sub_00000001432FAEF0(Object_1432FAEF0*, Object_1432FAEF0_1*);   // 0x00000001432FAEF0
void* sub_0000000143303F50(Object_143303F50*);   // 0x0000000143303F50
void sub_0000000143312B20(Object_143312B20*, void*);   // 0x0000000143312B20
void sub_0000000143312D70(void*, void*);   // 0x0000000143312D70
void sub_0000000143312FC0(void*, void*);   // 0x0000000143312FC0
void sub_0000000143313210(void*, void*);   // 0x0000000143313210
void sub_0000000143313460(void*, void*);   // 0x0000000143313460
void sub_00000001433136B0(void*, void*);   // 0x00000001433136B0
void sub_00000001433154C0(Object_1433154C0*, void*, void*, void*);   // 0x00000001433154C0
void sub_00000001433157D0(void*, void*, void*, void*);   // 0x00000001433157D0
void sub_0000000143315AE0(void*, void*, void*, void*);   // 0x0000000143315AE0
void sub_0000000143315DF0(void*, void*, void*, void*);   // 0x0000000143315DF0
void sub_0000000143316100(void*, void*, void*, void*);   // 0x0000000143316100
void sub_0000000143316410(Object_143316410*, void*, void*, void*);   // 0x0000000143316410
void sub_0000000143316720(void*, void*, void*, void*);   // 0x0000000143316720
void sub_0000000143316A30(void*, void*, void*, void*);   // 0x0000000143316A30
void sub_0000000143316D40(void*, void*, void*, void*);   // 0x0000000143316D40
void sub_0000000143317050(void*, void*, void*, void*);   // 0x0000000143317050
void sub_0000000143317360(void*, void*, void*, void*);   // 0x0000000143317360
void sub_0000000143317670(void*, void*, void*, void*);   // 0x0000000143317670
void sub_0000000143317980(void*, void*, void*, void*);   // 0x0000000143317980
void sub_0000000143317C90(void*, void*, void*, void*);   // 0x0000000143317C90
void sub_0000000143317FA0(void*, void*, void*, void*);   // 0x0000000143317FA0
void sub_00000001433182B0(void*, void*, void*, void*);   // 0x00000001433182B0
void sub_000000014331AE70(void*, void*, void*);   // 0x000000014331AE70
void* sub_000000014331B0A0(void*, void*, void*);   // 0x000000014331B0A0
int sub_000000014331B120(void*);   // 0x000000014331B120
void* sub_000000014331BEF0(void*);   // 0x000000014331BEF0
void* sub_000000014331BFE0(void*);   // 0x000000014331BFE0
void* sub_000000014331C470(void*, void*, void*, void*);   // 0x000000014331C470
void* sub_000000014331D520(void*, void*, void*);   // 0x000000014331D520
void* sub_000000014331DBF0(void*, void*, void*, void*);   // 0x000000014331DBF0
void* sub_0000000143323AD0(void*, void*);   // 0x0000000143323AD0
void sub_0000000143325780(void*);   // 0x0000000143325780
void sub_0000000143327FD0(void*);   // 0x0000000143327FD0
void sub_0000000143329940(Object_143329940*, int);   // 0x0000000143329940
void* sub_000000014332CA50(void*, void*, Object_14332CA50*, void*, unsigned char);   // 0x000000014332CA50
// iblis: differs the result is used here
int sub_000000014332CAE0(int, int, int);   // 0x000000014332CAE0
void sub_000000014332CC30(Object_14332CC30*);   // 0x000000014332CC30
void sub_000000014332CC50(void*);   // 0x000000014332CC50
void sub_000000014332CC70(void*);   // 0x000000014332CC70
void sub_000000014332CC90(void*);   // 0x000000014332CC90
void sub_000000014332CCB0(void*);   // 0x000000014332CCB0
void sub_000000014332CCD0(void*);   // 0x000000014332CCD0
void sub_000000014332CCF0(Object_14332CCF0*);   // 0x000000014332CCF0
void sub_000000014332CD20(Object_14332CD20*);   // 0x000000014332CD20
void sub_000000014332CD50(void*);   // 0x000000014332CD50
void sub_000000014332CD80(void*);   // 0x000000014332CD80
void sub_000000014332CDB0(void*);   // 0x000000014332CDB0
void sub_000000014332CDE0(void*);   // 0x000000014332CDE0
void sub_000000014332CE10(void*);   // 0x000000014332CE10
void sub_000000014332CE40(void*);   // 0x000000014332CE40
unsigned int sub_000000014333FCA0(unsigned char, unsigned int, unsigned int);   // 0x000000014333FCA0
void sub_0000000143340460(Object_143340460*, void*);   // 0x0000000143340460
void sub_0000000143340E90(void*);   // 0x0000000143340E90
bool sub_0000000143340FE0(void*);   // 0x0000000143340FE0
bool sub_0000000143341020(void*);   // 0x0000000143341020
void sub_0000000143341CE0(Object_143341CE0*, unsigned int, unsigned int, void*);   // 0x0000000143341CE0
void sub_0000000143341F30(void*, int, int, void*);   // 0x0000000143341F30
void sub_0000000143342180(void*, int, int, void*);   // 0x0000000143342180
void sub_00000001433423D0(void*, int, int, void*);   // 0x00000001433423D0
void sub_0000000143342620(void*, int, int, void*);   // 0x0000000143342620
void sub_0000000143342870(void*, int, int, void*);   // 0x0000000143342870
void sub_0000000143342AC0(Object_143342AC0_1*, unsigned int, unsigned int, void*);   // 0x0000000143342AC0
void sub_0000000143342D40(Object_143342D40_1*, unsigned int, unsigned int, void*);   // 0x0000000143342D40
void sub_0000000143342FC0(void*, int, int, void*);   // 0x0000000143342FC0
void sub_0000000143343240(void*, int, int, void*);   // 0x0000000143343240
void sub_00000001433434C0(void*, int, int, void*);   // 0x00000001433434C0
void sub_0000000143343740(void*, int, int, void*);   // 0x0000000143343740
void sub_00000001433439C0(void*, int, int, void*);   // 0x00000001433439C0
void sub_0000000143343C40(void*, int, int, void*);   // 0x0000000143343C40
void sub_0000000143349740(Object_143349740*, void*);   // 0x0000000143349740
void sub_0000000143349AC0(Object_143349AC0*, void*);   // 0x0000000143349AC0
void sub_0000000143349E40(void*, void*);   // 0x0000000143349E40
void sub_000000014334A1C0(void*, void*);   // 0x000000014334A1C0
void sub_000000014334A540(void*, void*);   // 0x000000014334A540
void sub_000000014334A8C0(void*, void*);   // 0x000000014334A8C0
void sub_000000014334AC40(void*, void*);   // 0x000000014334AC40
void sub_000000014334AFC0(void*, void*);   // 0x000000014334AFC0
void* sub_000000014334BF20(Object_14334BF20_5*, Object_14334BF20*, unsigned int, unsigned int, unsigned int);   // 0x000000014334BF20
void* sub_000000014334C9D0(Object_14334C9D0*, Object_14334C9D0_5*, int, unsigned int, unsigned int);   // 0x000000014334C9D0
void* sub_0000000143350050(void*);   // 0x0000000143350050
void sub_0000000143351A80(void*);   // 0x0000000143351A80
void* sub_0000000143352DC0(void*);   // 0x0000000143352DC0
void sub_00000001433B7FA0(Object_1433B7FA0*, void*, void*);   // 0x00000001433B7FA0
int sub_00000001433C7FD0(unsigned char);   // 0x00000001433C7FD0
int sub_00000001433C8060(unsigned char);   // 0x00000001433C8060
int sub_00000001433C8210(unsigned char);   // 0x00000001433C8210
int sub_00000001433C83C0(unsigned char, int);   // 0x00000001433C83C0
int sub_00000001433C8410(unsigned char, int, int);   // 0x00000001433C8410
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" unsigned long long strlen(const char*);

// 0x000000014332EF70
void sub_000000014332EF70(Object_14332EF70_2* pArg1, void* pArg2, void* pArg3)
{
    Object_14332EF70 tLocal1;
    sub_00000001432EAC90((Object_1432EAC90*)(&tLocal1.p7A0), (unsigned char)(((Object_14332EF70_1*)sub_00000001432F4B10((sub_00000001432F4B10_Object*)pArg1->p68))->n1B0 >> 28 & 1));
    tLocal1.p7A0 = pArg1->p20;
    ((Interface_14332EF70*)tLocal1.p7A0)->vf110();
    unsigned long long nLocal2 = 0;
    for (;;)
    {
        Object_14332EF70_3* pLocal3 = (Object_14332EF70_3*)sub_0000000143303F50((Object_143303F50*)pArg2);
        sub_0000000143329940((Object_143329940*)pArg2, pLocal3->n04);
        ++nLocal2;
        if (!(nLocal2 % 250) && pArg1->p68->n4D8)
        {
            void* pLocal4;
            sub_00000001432F9950((Object_1432F9950*)pArg1->p68, (Object_1432F9950_1*)(&pLocal4), 1, 0);
        }
        switch ((unsigned int)pLocal3->n00)
        {
        case 0:
            sub_0000000143313460(&tLocal1.n15D0, pArg1);
            sub_0000000143349740((Object_143349740*)(&tLocal1.nE930), pArg1->p20);
            sub_000000014334A1C0(&tLocal1.nB8E0, pArg1->p20);
            sub_00000001433136B0(&tLocal1.nA68, pArg1);
            sub_0000000143313210(&tLocal1.nCB0, pArg1);
            sub_0000000143312B20((Object_143312B20*)(&tLocal1.nEF8), pArg1);
            sub_0000000143312D70(&tLocal1.n1140, pArg1);
            sub_0000000143312FC0(&tLocal1.n1388, pArg1);
            sub_000000014334AFC0(&tLocal1.nD908, pArg1->p20);
            sub_000000014334A8C0(&tLocal1.n1818, pArg1->p20);
            sub_000000014334A540(&tLocal1.n3840, pArg1->p20);
            sub_0000000143349AC0((Object_143349AC0*)(&tLocal1.n5868), pArg1->p20);
            sub_0000000143349E40(&tLocal1.n7890, pArg1->p20);
            sub_000000014334AC40(&tLocal1.n98B8, pArg1->p20);
            return;
            int nLocal6;
        case 1:
        {
            *(Object_14332EF70_5*)(&tLocal1.n18) = *(Object_14332EF70_5*)pLocal3;
            void* pLocal5 = sub_000000014334BF20((Object_14334BF20_5*)pArg1, (Object_14334BF20*)tLocal1.p28, 0, tLocal1.n38, tLocal1.n40);
            if (pLocal5)
            {
                if ((E8)(unsigned char)sub_00000001432E9800((int*)(&tLocal1.p30->n18)) == (E8)1)
                {
#line 3790 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.cpp"
                    D2_ASSERT_TEXT(tLocal1.p30->p20, "cmd.dstBuffer->cpuMemory");
                    __stosb((unsigned char*)(&tLocal1.nFA80), 0, 24);
                    tLocal1.nFA84 = 3;
                    tLocal1.nFA80 = tLocal1.n40;
                    tLocal1.nFA88 = 0;
                    tLocal1.nFA8C = 0x20000;
                    tLocal1.nFA90 = 0;
                        void* pLocal7;
                    nLocal6 = ((Interface_14332EF70_1*)pArg1->p68->p58)->vf3(&tLocal1.nFA80, 0, &pLocal7);
                    if (nLocal6 >= 0)
                    {
                        tLocal1.nFA98 = tLocal1.n38;
                        tLocal1.nFA9C = 0;
                        tLocal1.nFAA0 = 0;
                        tLocal1.nFAA4 = tLocal1.n38 + tLocal1.n40;
                        tLocal1.nFAA8 = 1;
                        tLocal1.nFAAC = 1;
                        ((Interface_14332EF70_2*)pArg1->p20)->vf46(pLocal7, 0, 0, 0, 0, pLocal5, 0, &tLocal1.nFA98);
                            Object_14332EF70_7 tLocal8;
                        nLocal6 = ((Interface_14332EF70_2*)pArg1->p20)->vf14(pLocal7, 0, 1, 0, &tLocal8);
                        if (nLocal6 >= 0)
                        {
                            memcpy((void*)((unsigned long long)tLocal1.n3C + (long long)tLocal1.p30->p20), tLocal8.p00, (unsigned long long)tLocal1.n40);
                            ((Interface_14332EF70_2*)pArg1->p20)->vf15(pLocal7, 0);
                        }
                        ((Interface_14332EF70_3*)pLocal7)->vf2();
                    }
                }
                else
                {
                    tLocal1.nFAB0 = tLocal1.n38;
                    tLocal1.nFAB4 = 0;
                    tLocal1.nFAB8 = 0;
                    tLocal1.nFABC = tLocal1.n38 + tLocal1.n40;
                    tLocal1.nFAC0 = 1;
                    tLocal1.nFAC4 = 1;
                    ((Interface_14332EF70_2*)pArg1->p20)->vf46(tLocal1.p30->p10, 0, tLocal1.n3C, 0, 0, pLocal5, 0, &tLocal1.nFAB0);
                }
            }
            break;
        }
        case 2:
        {
            *(Object_14332EF70_8*)(&tLocal1.n48) = *(Object_14332EF70_8*)pLocal3;
            unsigned char nLocal9 = (unsigned char)sub_00000001432B3A10((Object_1432B3A10*)(&tLocal1.p58->n18));
            *(Object_14332EF70_10*)(&tLocal1.nFA50) = *(Object_14332EF70_10*)(&tLocal1.n90);
            if (sub_00000001432B1720(pmGetFormatTypeFlags(sub_00000001433C7FD0(nLocal9), 16)))
            {
                int nLocal10 = sub_00000001433C8060(nLocal9);
                int nLocal11 = sub_00000001433C8210(nLocal9);
                tLocal1.nFA50 = bcAlignUp(tLocal1.nFA50, nLocal10);
                tLocal1.nFA54 = bcAlignUp(tLocal1.nFA54, nLocal11);
            }
            int nLocal12 = sub_000000014332CAE0(tLocal1.n6C, tLocal1.n68, sub_00000001432B3BC0((Object_1432B3BC0*)(&tLocal1.p58->n18)));
            int nLocal13 = sub_000000014332CAE0(tLocal1.n80, tLocal1.n7C, sub_00000001432B3BC0((Object_1432B3BC0*)(&tLocal1.p60->n18)));
            tLocal1.nFB10 = tLocal1.n70;
            tLocal1.nFB14 = tLocal1.n74;
            tLocal1.nFB18 = tLocal1.n78;
            tLocal1.nFB1C = tLocal1.n70 + tLocal1.nFA50;
            tLocal1.nFB20 = tLocal1.n74 + tLocal1.nFA54;
            tLocal1.nFB24 = tLocal1.n78 + tLocal1.nFA58;
            void* pLocal14 = &tLocal1.nFB10;
            if (sub_00000001432B1720(pmGetFormatTypeFlags(sub_00000001433C7FD0(nLocal9), 32)))
            {
#line 3865 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.cpp"
                D2_ASSERT_TEXT(!tLocal1.n84, "cmd.region.dstOffset.x == 0");
#line 3866 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.cpp"
                D2_ASSERT_TEXT(!tLocal1.n88, "cmd.region.dstOffset.y == 0");
#line 3867 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.cpp"
                D2_ASSERT_TEXT(!tLocal1.n8C, "cmd.region.dstOffset.z == 0");
#line 3868 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.cpp"
                D2_ASSERT_TEXT(tLocal1.nFA50 == sub_00000001432EA020((int*)(&tLocal1.p60->n18)), "srcExtent.width == cmd.dstTexture->desc.Width()");
#line 3869 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.cpp"
                D2_ASSERT_TEXT(tLocal1.nFA54 == sub_00000001432E9840((unsigned int*)(&tLocal1.p60->n18)), "srcExtent.height == cmd.dstTexture->desc.Height()");
#line 3870 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.cpp"
                D2_ASSERT_TEXT(tLocal1.nFA58 == sub_00000001432E95D0((Object_1432B4500*)(&tLocal1.p60->n18)), "srcExtent.depth == cmd.dstTexture->desc.Depth()");
                pLocal14 = 0;
            }
            ((Interface_14332EF70_2*)pArg1->p20)->vf46(tLocal1.p60->p10, nLocal13, tLocal1.n84, tLocal1.n88, tLocal1.n8C, tLocal1.p58->p10, nLocal12, pLocal14);
            break;
        }
        case 3:
        {
            *(Object_14332EF70_12*)(&tLocal1.n128) = *(Object_14332EF70_12*)pLocal3;
            unsigned char nLocal15 = (unsigned char)sub_00000001432B3A10((Object_1432B3A10*)(&tLocal1.p140->n18));
            *(Object_14332EF70_10*)(&tLocal1.nFA60) = *(Object_14332EF70_10*)(&tLocal1.n164);
            if (sub_00000001432B1720(pmGetFormatTypeFlags(sub_00000001433C7FD0(nLocal15), 16)))
            {
                int nLocal16 = sub_00000001433C8060(nLocal15);
                int nLocal17 = sub_00000001433C8210(nLocal15);
                tLocal1.nFA60 = bcAlignUp(tLocal1.nFA60, nLocal16);
                tLocal1.nFA64 = bcAlignUp(tLocal1.nFA64, nLocal17);
            }
            if (tLocal1.p138->p20)
            {
                int nLocal18 = sub_000000014332CAE0(tLocal1.n154, tLocal1.n150, sub_00000001432B3BC0((Object_1432B3BC0*)(&tLocal1.p140->n18)));
                int nLocal19 = (E8)(unsigned char)sub_00000001432B4500((Object_1432B4500*)(&tLocal1.p140->n18)) == (E8)8 ? tLocal1.n150 : 0;
                tLocal1.nFAF8 = tLocal1.n158;
                tLocal1.nFAFC = tLocal1.n15C;
                tLocal1.nFB04 = tLocal1.n158 + tLocal1.nFA60;
                tLocal1.nFB08 = tLocal1.n15C + tLocal1.nFA64;
                tLocal1.nFB00 = nLocal19;
                tLocal1.nFB0C = nLocal19 + tLocal1.nFA68;
                void* pLocal20 = (void*)((unsigned long long)tLocal1.n148 + (long long)tLocal1.p138->p20);
                int nLocal21 = tLocal1.n14C;
                int nLocal22 = sub_00000001433C8410(nLocal15, nLocal21, tLocal1.nFA64);
                ((Interface_14332EF70_2*)pArg1->p20)->vf48(tLocal1.p140->p10, nLocal18, &tLocal1.nFAF8, pLocal20, nLocal21, nLocal22);
            }
            else
            {
#line 3939 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.cpp"
                D2_ASSERT_TEXT(false, "0");
            }
            break;
        }
        case 4:
        {
            *(Object_14332EF70_12*)(&tLocal1.nA0) = *(Object_14332EF70_12*)pLocal3;
            unsigned char nLocal23 = (unsigned char)sub_00000001432B3A10((Object_1432B3A10*)(&tLocal1.pB0->n18));
            *(Object_14332EF70_10*)(&tLocal1.nFA40) = *(Object_14332EF70_10*)(&tLocal1.nDC);
            if (sub_00000001432B1720(pmGetFormatTypeFlags(sub_00000001433C7FD0(nLocal23), 16)))
            {
                int nLocal24 = sub_00000001433C8060(nLocal23);
                int nLocal25 = sub_00000001433C8210(nLocal23);
                tLocal1.nFA40 = bcAlignUp(tLocal1.nFA40, nLocal24);
                tLocal1.nFA44 = bcAlignUp(tLocal1.nFA44, nLocal25);
            }
            if ((E8)(unsigned char)sub_00000001432E9800((int*)(&tLocal1.pB8->n18)) == (E8)1)
            {
                void* pLocal26 = sub_000000014332CA50(pArg1->p68, pArg3, (Object_14332CA50*)tLocal1.pB0, &tLocal1.nFA40, 0);
                if (pLocal26)
                {
                    int nLocal27 = sub_000000014332CAE0(tLocal1.nCC, tLocal1.nC8, sub_00000001432B3BC0((Object_1432B3BC0*)(&tLocal1.pB0->n18)));
                    tLocal1.nFAE0 = tLocal1.nD0;
                    tLocal1.nFAE4 = tLocal1.nD4;
                    tLocal1.nFAE8 = tLocal1.nD8;
                    tLocal1.nFAEC = tLocal1.nD0 + tLocal1.nFA40;
                    tLocal1.nFAF0 = tLocal1.nD4 + tLocal1.nFA44;
                    tLocal1.nFAF4 = tLocal1.nD8 + tLocal1.nFA48;
                    ((Interface_14332EF70_2*)pArg1->p20)->vf46(pLocal26, 0, 0, 0, 0, tLocal1.pB0->p10, nLocal27, &tLocal1.nFAE0);
                        void* pLocal28;
                    nLocal6 = ((Interface_14332EF70_2*)pArg1->p20)->vf14(pLocal26, 0, 1, 0, &pLocal28);
                    if (nLocal6 >= 0)
                    {
#line 3984 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.cpp"
                        D2_ASSERT_TEXT(tLocal1.pB8->p20, "cmd.dstBuffer->cpuMemory");
                        unsigned int nLocal29 = sub_00000001433C83C0(nLocal23, tLocal1.nFA40);
                        unsigned int nLocal30 = sub_00000001433C8410(nLocal23, tLocal1.nC4, tLocal1.nFA44);
                        int nLocal31 = sub_00000001433C8210(nLocal23);
                        unsigned int nLocal32 = (unsigned int)(tLocal1.nFA44 + nLocal31 - 1) / (unsigned int)nLocal31;
                        void* pLocal33 = (void*)((unsigned long long)tLocal1.nC0 + (long long)tLocal1.pB8->p20);
                        void* pLocal34 = pLocal28;
                        unsigned int nLocal35 = 0;
                        for (; nLocal35 < tLocal1.nFA48; ++nLocal35)
                        {
                                unsigned int nLocal37;
                            void* pLocal36 = &((char*)pLocal34)[nLocal37];
                            void* pLocal38 = &((char*)pLocal33)[nLocal30];
                            unsigned int nLocal39 = 0;
                            for (; nLocal39 < nLocal32; ++nLocal39)
                            {
                                memcpy(pLocal33, pLocal34, (unsigned long long)nLocal29);
                                    unsigned int nLocal40;
                                pLocal34 = &((char*)pLocal34)[nLocal40];
                                pLocal33 = &((char*)pLocal33)[tLocal1.nC4];
                            }
                            pLocal34 = pLocal36;
                            pLocal33 = pLocal38;
                        }
                    }
                    ((Interface_14332EF70_2*)pArg1->p20)->vf15(pLocal26, 0);
                }
            }
            else
            {
#line 4019 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.cpp"
                D2_ASSERT_TEXT(false, "0");
            }
            break;
        }
        case 5:
            *(Object_14332EF70_17*)(&tLocal1.n688) = *(Object_14332EF70_17*)pLocal3;
            ((Interface_14332EF70_2*)pArg1->p20)->vf47(tLocal1.p6A0->p10, tLocal1.p698->p10);
            break;
        case 6:
            *(Object_14332EF70_17*)(&tLocal1.n668) = *(Object_14332EF70_17*)pLocal3;
            ((Interface_14332EF70_2*)pArg1->p20)->vf47(tLocal1.p680->p10, tLocal1.p678->p10);
            break;
        case 7:
            *(Object_14332EF70_22*)(&tLocal1.n778) = *(Object_14332EF70_22*)pLocal3;
            ((Interface_14332EF70_2*)pArg1->p20)->vf50(tLocal1.p788, &tLocal1.n790);
            break;
        case 8:
            *(Object_14332EF70_22*)(&tLocal1.n330) = *(Object_14332EF70_22*)pLocal3;
            ((Interface_14332EF70_2*)pArg1->p20)->vf53(tLocal1.p340, tLocal1.n348, tLocal1.f34C, tLocal1.n350);
            break;
        case 9:
            *(Object_14332EF70_22*)(&tLocal1.n750) = *(Object_14332EF70_22*)pLocal3;
            ((Interface_14332EF70_2*)pArg1->p20)->vf52(tLocal1.p760, &tLocal1.n768);
            break;
        case 10:
            *(Object_14332EF70_22*)(&tLocal1.n728) = *(Object_14332EF70_22*)pLocal3;
            ((Interface_14332EF70_2*)pArg1->p20)->vf51(tLocal1.p738, &tLocal1.n740);
            break;
        case 11:
        {
            *(Object_14332EF70_17*)(&tLocal1.n258) = *(Object_14332EF70_17*)pLocal3;
            int nLocal41 = ((int*)((void*)""))[(unsigned int)tLocal1.p270->n38];
            ((Interface_14332EF70_2*)pArg1->p20)->vf57(tLocal1.p270->p10, tLocal1.p270->n3C, tLocal1.p268->p10, tLocal1.p268->n3C, nLocal41);
            break;
        }
        case 12:
        {
            *(Object_14332EF70_5*)(&tLocal1.n278) = *(Object_14332EF70_5*)pLocal3;
            tLocal1.n814 = tLocal1.n288;
            unsigned int nLocal42 = 0;
            for (; nLocal42 < tLocal1.n288; ++nLocal42)
            {
                Object_14332EF70_26* pLocal43 = (Object_14332EF70_26*)(&((Object_14332EF70_25*)tLocal1.p290)[nLocal42].n00);
                Object_14332EF70_29* pLocal44 = (Object_14332EF70_29*)pLocal43->p00;
                *(Object_14332EF70_5*)(&tLocal1.a818[nLocal42]) = *(Object_14332EF70_5*)pLocal43;
                *(Object_14332EF70_28*)(&tLocal1.a9D8[nLocal42]) = *(Object_14332EF70_28*)(&pLocal44->p18);
                if (sub_0000000143341020(&pLocal44->p18))
                {
                    if (pLocal43->n10 == E8())
                    {
                        if (pArg1->p28)
                        {
                            ((Interface_14332EF70_4*)pArg1->p28)->vf118(pLocal44->p18);
                        }
                    }
                    else
                    {
                        if (pLocal43->n10 == (E8)2)
                        {
                            ((Interface_14332EF70_2*)pArg1->p20)->vf50(pLocal44->p18, &pLocal43->n20);
                        }
                    }
                }
            }
            if (tLocal1.p298)
            {
                Object_14332EF70_31* pLocal45 = (Object_14332EF70_31*)tLocal1.p298;
                Object_14332EF70_33* pLocal46 = (Object_14332EF70_33*)pLocal45->p00;
                *(Object_14332EF70_32*)(&tLocal1.n998) = *(Object_14332EF70_32*)pLocal45;
                *(Object_14332EF70_28*)(&tLocal1.pA58) = *(Object_14332EF70_28*)(&pLocal46->p28);
                if (pLocal45->n10 == E8() && pLocal45->n28 == E8() && pArg1->p28)
                {
                    ((Interface_14332EF70_4*)pArg1->p28)->vf118(pLocal46->p28);
                }
                int nLocal47 = 0;
                if (pLocal45->n10 == (E8)2)
                {
                    nLocal47 |= 1;
                }
                if (pLocal45->n28 == (E8)2)
                {
                    nLocal47 |= 2;
                }
                if (nLocal47)
                {
                    float fLocal48 = pLocal45->f20;
                    unsigned char nLocal49 = pLocal45->n38;
                    ((Interface_14332EF70_2*)pArg1->p20)->vf53(pLocal46->p28, nLocal47, fLocal48, nLocal49);
                }
            }
            else
            {
                sub_0000000143340E90(&tLocal1.pA58);
            }
            unsigned int nLocal50 = 0;
                long long aLocal51[8];
            for (; nLocal50 < tLocal1.n288; ++nLocal50)
            {
                aLocal51[nLocal50] = tLocal1.a9D8[nLocal50].n00;
            }
            sub_0000000143349740((Object_143349740*)(&tLocal1.nE930), pArg1->p20);
            sub_000000014334A1C0(&tLocal1.nB8E0, pArg1->p20);
            unsigned int nLocal52 = 0;
            for (; nLocal52 < tLocal1.n814; ++nLocal52)
            {
                void* pLocal53 = &tLocal1.a9D8[nLocal52];
                sub_0000000143317FA0(&tLocal1.n1818, pArg1->p20, pLocal53, tLocal1.pF9C8);
                sub_0000000143317C90(&tLocal1.n3840, pArg1->p20, pLocal53, tLocal1.pF9D8);
                sub_0000000143317670(&tLocal1.n5868, pArg1->p20, pLocal53, tLocal1.pF9F0);
                sub_0000000143317980(&tLocal1.n7890, pArg1->p20, pLocal53, tLocal1.pFA00);
                sub_00000001433182B0(&tLocal1.n98B8, pArg1->p20, pLocal53, tLocal1.pFA10);
            }
            sub_0000000143317050(&tLocal1.n1818, pArg1->p20, &tLocal1.pA58, tLocal1.pF9C8);
            sub_0000000143316D40(&tLocal1.n3840, pArg1->p20, &tLocal1.pA58, tLocal1.pF9D8);
            sub_0000000143316720(&tLocal1.n5868, pArg1->p20, &tLocal1.pA58, tLocal1.pF9F0);
            sub_0000000143316A30(&tLocal1.n7890, pArg1->p20, &tLocal1.pA58, tLocal1.pFA00);
            sub_0000000143317360(&tLocal1.n98B8, pArg1->p20, &tLocal1.pA58, tLocal1.pFA10);
            ((Interface_14332EF70_2*)pArg1->p20)->vf33(tLocal1.n288, aLocal51, tLocal1.pA58);
            break;
        }
        case 13:
        {
            unsigned int nLocal54 = 0;
            for (; nLocal54 < tLocal1.n814; ++nLocal54)
            {
                Object_14332EF70_34* pLocal55 = (Object_14332EF70_34*)(&tLocal1.a818[nLocal54]);
                Object_14332EF70_35* pLocal56 = (Object_14332EF70_35*)pLocal55->p00;
                if (!sub_0000000143341020(&pLocal56->p18))
                {
                    continue;
                }
                if (pLocal55->n11 == (E8)2 || pLocal55->n11 == (E8)3)
                {
                    Object_14332EF70_36* pLocal57 = (Object_14332EF70_36*)pLocal55->p18;
                    int nLocal58 = ((int*)((void*)""))[(unsigned int)pLocal57->n38];
                    ((Interface_14332EF70_2*)pArg1->p20)->vf57(pLocal57->p10, pLocal57->n3C, pLocal56->p10, pLocal56->n3C, nLocal58);
                }
                if ((pLocal55->n11 == E8() || pLocal55->n11 == (E8)2) && pArg1->p28)
                {
                    ((Interface_14332EF70_4*)pArg1->p28)->vf118(pLocal56->p18);
                }
            }
            if (sub_0000000143340FE0(&tLocal1.pA58))
            {
                Object_14332EF70_37* pLocal59 = (Object_14332EF70_37*)(&tLocal1.n998);
                Object_14332EF70_39* pLocal60 = (Object_14332EF70_39*)pLocal59->p00;
                if (pLocal59->n11 == (E8)2 || pLocal59->n11 == (E8)3)
                {
                    Object_14332EF70_38* pLocal61 = (Object_14332EF70_38*)pLocal59->p18;
                    int nLocal62 = ((int*)((void*)""))[(unsigned int)pLocal61->n38];
                    ((Interface_14332EF70_2*)pArg1->p20)->vf57(pLocal61->p10, pLocal61->n3C, pLocal60->p10, pLocal60->n3C, nLocal62);
                }
                bool nLocal63 = pLocal59->n11 == E8() || pLocal59->n11 == (E8)2;
                bool nLocal64 = pLocal59->n29 == E8() || pLocal59->n29 == (E8)2;
                if (nLocal63 && nLocal64 && pArg1->p28)
                {
                    ((Interface_14332EF70_4*)pArg1->p28)->vf118(pLocal60->p28);
                }
            }
            ((Interface_14332EF70_2*)pArg1->p20)->vf33(0, 0, 0);
            break;
        }
        case 14:
            *(Object_14332EF70_40*)(&tLocal1.n710) = *(Object_14332EF70_40*)pLocal3;
            sub_000000014332CCD0(&tLocal1.nA68);
            sub_000000014332CC90(&tLocal1.nCB0);
            sub_000000014332CC30((Object_14332CC30*)(&tLocal1.nEF8));
            sub_000000014332CC50(&tLocal1.n1140);
            sub_000000014332CC70(&tLocal1.n1388);
            sub_000000014334AFC0(&tLocal1.nD908, pArg1->p20);
            sub_000000014332CE40(&tLocal1.nD908);
            sub_000000014332CDE0(&tLocal1.n1818);
            sub_000000014332CDB0(&tLocal1.n3840);
            sub_000000014332CD20((Object_14332CD20*)(&tLocal1.n5868));
            sub_000000014332CD50(&tLocal1.n7890);
            sub_000000014332CE10(&tLocal1.n98B8);
            *(Object_14332EF70_8*)(&tLocal1.pF9C8) = *(Object_14332EF70_8*)(&tLocal1.p720->n38);
            break;
        case 15:
            *(Object_14332EF70_40*)(&tLocal1.n6C8) = *(Object_14332EF70_40*)pLocal3;
            Object_14332EF70_42* pLocal65;
            if (tLocal1.p7A8 != (void*)(*(long long*)((char*)(pLocal65 = (Object_14332EF70_42*)tLocal1.p6D8) + 16)))
            {
                tLocal1.p7A8 = pLocal65->p10;
                ((Interface_14332EF70_2*)pArg1->p20)->vf17(pLocal65->p10);
            }
            if (tLocal1.n7F0 != pLocal65->n60)
            {
                tLocal1.n7F0 = pLocal65->n60;
                ((Interface_14332EF70_2*)pArg1->p20)->vf24(pLocal65->n60);
            }
            if (tLocal1.p7B0 != pLocal65->p18)
            {
                tLocal1.p7B0 = pLocal65->p18;
                ((Interface_14332EF70_2*)pArg1->p20)->vf11(pLocal65->p18, 0, 0);
            }
            if (tLocal1.p7B8 != pLocal65->p20)
            {
                tLocal1.p7B8 = pLocal65->p20;
                ((Interface_14332EF70_2*)pArg1->p20)->vf9(pLocal65->p20, 0, 0);
            }
            if (tLocal1.p7C0 != pLocal65->p28)
            {
                tLocal1.p7C0 = pLocal65->p28;
                ((Interface_14332EF70_2*)pArg1->p20)->vf64(pLocal65->p28, 0, 0);
            }
            if (tLocal1.p7C8 != pLocal65->p30)
            {
                tLocal1.p7C8 = pLocal65->p30;
                ((Interface_14332EF70_2*)pArg1->p20)->vf60(pLocal65->p30, 0, 0);
            }
            if (tLocal1.p7D0 != pLocal65->p38)
            {
                tLocal1.p7D0 = pLocal65->p38;
                ((Interface_14332EF70_2*)pArg1->p20)->vf23(pLocal65->p38, 0, 0);
            }
            if (tLocal1.p7D8 != pLocal65->p40)
            {
                tLocal1.p7D8 = pLocal65->p40;
                ((Interface_14332EF70_2*)pArg1->p20)->vf36(pLocal65->p40, tLocal1.n7F4);
            }
            if (tLocal1.n810 != pLocal65->n48)
            {
                tLocal1.n810 = pLocal65->n48;
                ((Interface_14332EF70_5*)pArg1->p68->p98)->vf9(tLocal1.n810, tLocal1.f808, tLocal1.f80C);
            }
            if (tLocal1.p7E0 != pLocal65->p50)
            {
                tLocal1.p7E0 = pLocal65->p50;
                ((Interface_14332EF70_2*)pArg1->p20)->vf35(pLocal65->p50, &tLocal1.n7F8, -1);
            }
            if (tLocal1.p7E8 != pLocal65->p58)
            {
                tLocal1.p7E8 = pLocal65->p58;
                ((Interface_14332EF70_2*)pArg1->p20)->vf43(pLocal65->p58);
            }
            *(Object_14332EF70_8*)(&tLocal1.nF958) = *(Object_14332EF70_8*)(&pLocal65->n68);
            break;
        case 16:
            *(Object_14332EF70_22*)(&tLocal1.n578) = *(Object_14332EF70_22*)pLocal3;
            sub_0000000143342870(&tLocal1.nA68, tLocal1.n58C, tLocal1.n590, tLocal1.p598);
            break;
        case 17:
            *(Object_14332EF70_22*)(&tLocal1.n5A0) = *(Object_14332EF70_22*)pLocal3;
            sub_0000000143341CE0((Object_143341CE0*)(&tLocal1.nEF8), tLocal1.n5B4, tLocal1.n5B8, tLocal1.p5C0);
            break;
        case 18:
            *(Object_14332EF70_22*)(&tLocal1.n5C8) = *(Object_14332EF70_22*)pLocal3;
            sub_0000000143341F30(&tLocal1.n1140, tLocal1.n5DC, tLocal1.n5E0, tLocal1.p5E8);
            break;
        case 19:
            *(Object_14332EF70_22*)(&tLocal1.n5F0) = *(Object_14332EF70_22*)pLocal3;
            sub_0000000143342180(&tLocal1.n1388, tLocal1.n604, tLocal1.n608, tLocal1.p610);
            break;
        case 20:
            *(Object_14332EF70_22*)(&tLocal1.n550) = *(Object_14332EF70_22*)pLocal3;
            sub_00000001433423D0(&tLocal1.nCB0, tLocal1.n564, tLocal1.n568, tLocal1.p570);
            break;
        case 21:
            *(Object_14332EF70_22*)(&tLocal1.n618) = *(Object_14332EF70_22*)pLocal3;
            sub_0000000143342620(&tLocal1.n15D0, tLocal1.n62C, tLocal1.n630, tLocal1.p638);
            break;
        case 22:
            *(Object_14332EF70_22*)(&tLocal1.n640) = *(Object_14332EF70_22*)pLocal3;
            sub_0000000143343740(&tLocal1.n1818, tLocal1.n654, tLocal1.n658, tLocal1.p660);
            break;
        case 23:
            *(Object_14332EF70_22*)(&tLocal1.n438) = *(Object_14332EF70_22*)pLocal3;
            sub_0000000143342D40((Object_143342D40_1*)(&tLocal1.n5868), tLocal1.n44C, tLocal1.n450, tLocal1.p458);
            break;
        case 24:
            *(Object_14332EF70_22*)(&tLocal1.n460) = *(Object_14332EF70_22*)pLocal3;
            sub_0000000143342FC0(&tLocal1.n7890, tLocal1.n474, tLocal1.n478, tLocal1.p480);
            break;
        case 25:
            *(Object_14332EF70_22*)(&tLocal1.n488) = *(Object_14332EF70_22*)pLocal3;
            sub_00000001433439C0(&tLocal1.n98B8, tLocal1.n49C, tLocal1.n4A0, tLocal1.p4A8);
            break;
        case 26:
            *(Object_14332EF70_22*)(&tLocal1.n528) = *(Object_14332EF70_22*)pLocal3;
            sub_00000001433434C0(&tLocal1.n3840, tLocal1.n53C, tLocal1.n540, tLocal1.p548);
            break;
        case 27:
            *(Object_14332EF70_22*)(&tLocal1.n4B0) = *(Object_14332EF70_22*)pLocal3;
            sub_0000000143343240(&tLocal1.nB8E0, tLocal1.n4C4, tLocal1.n4C8, tLocal1.p4D0);
            break;
        case 28:
        {
            *(Object_14332EF70_22*)(&tLocal1.n2E0) = *(Object_14332EF70_22*)pLocal3;
            unsigned int nLocal66 = 0;
                long long aLocal67[16];
            for (; nLocal66 < tLocal1.n2F8; ++nLocal66)
            {
                aLocal67[nLocal66] = ((Object_14332EF70_43*)tLocal1.p300)[nLocal66].n00;
            }
            ((void (*)(void*, int, int, void*))((void*)((long long*)g_00000001481A0AF0)[(unsigned int)tLocal1.n2F0]))(pArg1->p20, tLocal1.n2F4, tLocal1.n2F8, aLocal67);
            break;
        }
        case 29:
            break;
        case 30:
            *(Object_14332EF70_22*)(&tLocal1.n4D8) = *(Object_14332EF70_22*)pLocal3;
            sub_0000000143343C40(&tLocal1.nD908, tLocal1.n4EC, tLocal1.n4F0, tLocal1.p4F8);
            break;
        case 31:
            *(Object_14332EF70_22*)(&tLocal1.n500) = *(Object_14332EF70_22*)pLocal3;
            sub_0000000143342AC0((Object_143342AC0_1*)(&tLocal1.nE930), tLocal1.n514, tLocal1.n518, tLocal1.p520);
            break;
        case 32:
        {
            *(Object_14332EF70_22*)(&tLocal1.nE8) = *(Object_14332EF70_22*)pLocal3;
            void* pLocal68 = 0;
            if (tLocal1.p100)
            {
                pLocal68 = tLocal1.p100->p10;
                if (tLocal1.p100->p20)
                {
                    unsigned int nLocal69 = bcAlignUp(tLocal1.n10C, 16);
                    int nLocal70 = sub_000000014333FCA0(tLocal1.nF8, tLocal1.nFC, nLocal69);
                    pLocal68 = sub_000000014334C9D0((Object_14334C9D0*)pArg1, (Object_14334C9D0_5*)tLocal1.p100, nLocal70, tLocal1.n108, nLocal69);
                }
            }
            if (pLocal68)
            {
                ((void (*)(void*, int, int, void*))((void*)((long long*)g_00000001481A0B50)[(unsigned int)tLocal1.nF8]))(pArg1->p20, tLocal1.nFC, 1, &pLocal68);
            }
            break;
        }
        case 33:
        {
            *(Object_14332EF70_22*)(&tLocal1.n210) = *(Object_14332EF70_22*)pLocal3;
            void* pLocal71 = sub_000000014334BF20((Object_14334BF20_5*)pArg1, (Object_14334BF20*)tLocal1.p228, 4, tLocal1.n230, tLocal1.n234);
            if (pLocal71)
            {
                int nLocal72 = tLocal1.n230 / 16;
                int nLocal73 = (tLocal1.n234 + 15) / 16 + 15 & 0xFFFFFFF0;
#line 4505 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.cpp"
                D2_ASSERT_TEXT_MESSAGE(pArg1->p28, "m_context1", "This type of command queue does not support this operation");
                ((void (*)(void*, int, int, void*, void*, void*))((void*)((long long*)g_00000001481A0B90)[(unsigned int)tLocal1.n220]))(pArg1->p28, tLocal1.n224, 1, &pLocal71, &nLocal72, &nLocal73);
            }
            break;
        }
        case 34:
        {
            *(Object_14332EF70_22*)(&tLocal1.n308) = *(Object_14332EF70_22*)pLocal3;
            void* pLocal74 = sub_000000014334BF20((Object_14334BF20_5*)pArg1, (Object_14334BF20*)tLocal1.p318, 1, tLocal1.n320, tLocal1.n324);
            if (pLocal74)
            {
                ((Interface_14332EF70_2*)pArg1->p20)->vf19(pLocal74, tLocal1.n328, tLocal1.n320);
                    Object_14332EF70_45 tLocal75;
                sub_0000000143340460((Object_143340460*)(&tLocal75), pLocal74);
                sub_0000000143316410((Object_143316410*)(&tLocal1.nD908), tLocal1.p7A0, &tLocal75, tLocal1.pF9E0);
            }
            break;
        }
        case 35:
        {
            *(Object_14332EF70_46*)(&tLocal1.n2A8) = *(Object_14332EF70_46*)pLocal3;
            unsigned char nLocal76 = 1;
            unsigned int nLocal77 = 0;
                long long aLocal81[32];
            for (; nLocal77 < tLocal1.n2BC; ++nLocal77)
            {
                void* pLocal78 = (void*)((long long*)tLocal1.p2C0)[nLocal77];
                unsigned int nLocal79 = ((int*)tLocal1.p2C8)[nLocal77];
                unsigned int nLocal80 = ((int*)tLocal1.p2D8)[nLocal77];
                aLocal81[nLocal77] = (long long)sub_000000014334BF20((Object_14334BF20_5*)pArg1, (Object_14334BF20*)pLocal78, 2, nLocal79, nLocal80);
                if (aLocal81[nLocal77])
                {
                        Object_14332EF70_47 tLocal82;
                    sub_0000000143340460((Object_143340460*)(&tLocal82), (void*)aLocal81[nLocal77]);
                    sub_0000000143316410((Object_143316410*)(&tLocal1.nD908), tLocal1.p7A0, &tLocal82, tLocal1.pF9E0);
                }
                else
                {
                    if (pLocal78)
                    {
                        nLocal76 = 0;
                        break;
                    }
                }
            }
            if (nLocal76)
            {
                ((Interface_14332EF70_2*)pArg1->p20)->vf18(tLocal1.n2B8, tLocal1.n2BC, aLocal81, tLocal1.p2D0, tLocal1.p2C8);
            }
            break;
        }
        case 36:
        {
            *(Object_14332EF70_22*)(&tLocal1.n3F0) = *(Object_14332EF70_22*)pLocal3;
            unsigned int nLocal83 = 0;
                long long aLocal85[4];
            for (; nLocal83 < tLocal1.n400; ++nLocal83)
            {
                Object_14332EF70_48* pLocal84 = (Object_14332EF70_48*)((long long*)tLocal1.p408)[nLocal83];
                aLocal85[nLocal83] = pLocal84 ? pLocal84->n10 : 0;
                    Object_14332EF70_49 tLocal86;
                sub_0000000143340460((Object_143340460*)(&tLocal86), (void*)aLocal85[nLocal83]);
                sub_0000000143315DF0(&tLocal1.n1818, pArg1->p20, &tLocal86, tLocal1.pF9C8);
                sub_0000000143315AE0(&tLocal1.n3840, pArg1->p20, &tLocal86, tLocal1.pF9D8);
                sub_00000001433154C0((Object_1433154C0*)(&tLocal1.n5868), pArg1->p20, &tLocal86, tLocal1.pF9F0);
                sub_00000001433157D0(&tLocal1.n7890, pArg1->p20, &tLocal86, tLocal1.pFA00);
                sub_0000000143316100(&tLocal1.n98B8, pArg1->p20, &tLocal86, tLocal1.pFA10);
            }
            ((Interface_14332EF70_2*)pArg1->p20)->vf37(tLocal1.n400, aLocal85, tLocal1.p410);
            break;
        }
        case 37:
            *(Object_14332EF70_17*)(&tLocal1.nFB28) = *(Object_14332EF70_17*)pLocal3;
            sub_00000001432FA9E0((Object_1432FA9E0*)(&tLocal1.p7A0), (Object_1432FA9E0_2*)pArg1);
            if (tLocal1.nFB3C != 1 || tLocal1.nFB44)
            {
                ((Interface_14332EF70_2*)pArg1->p20)->vf21(tLocal1.nFB38, tLocal1.nFB3C, tLocal1.nFB40, tLocal1.nFB44);
            }
            else
            {
                ((Interface_14332EF70_2*)pArg1->p20)->vf13(tLocal1.nFB38, tLocal1.nFB40);
            }
            break;
        case 38:
            *(Object_14332EF70_22*)(&tLocal1.nFB48) = *(Object_14332EF70_22*)pLocal3;
            sub_00000001432FA9E0((Object_1432FA9E0*)(&tLocal1.p7A0), (Object_1432FA9E0_2*)pArg1);
            if (tLocal1.nFB5C != 1 || tLocal1.nFB68)
            {
                ((Interface_14332EF70_2*)pArg1->p20)->vf20(tLocal1.nFB58, tLocal1.nFB5C, tLocal1.nFB60, tLocal1.nFB64, tLocal1.nFB68);
            }
            else
            {
                ((Interface_14332EF70_2*)pArg1->p20)->vf12(tLocal1.nFB58, tLocal1.nFB60, tLocal1.nFB64);
            }
            break;
        case 39:
        {
            *(Object_14332EF70_5*)(&tLocal1.n1A0) = *(Object_14332EF70_5*)pLocal3;
            void* pLocal87 = sub_000000014334BF20((Object_14334BF20_5*)pArg1, (Object_14334BF20*)tLocal1.p1B0, 3, tLocal1.n1B8, (unsigned int)((unsigned long long)tLocal1.n1BC * 16));
            void* pLocal88 = sub_000000014334BF20((Object_14334BF20_5*)pArg1, (Object_14334BF20*)tLocal1.p1C0, 3, tLocal1.n1C8, 4);
            if ((tLocal1.p1B0 && !pLocal87) || (tLocal1.p1C0 && !pLocal88))
            {
                break;
            }
            sub_00000001432FA9E0((Object_1432FA9E0*)(&tLocal1.p7A0), (Object_1432FA9E0_2*)pArg1);
            ((Interface_14332EF70_6*)pArg1->p70)->vf10(pArg1->p20, pLocal87, tLocal1.n1B8, tLocal1.n1BC, pLocal88, tLocal1.n1C8);
            break;
        }
        case 40:
        {
            *(Object_14332EF70_5*)(&tLocal1.n170) = *(Object_14332EF70_5*)pLocal3;
            void* pLocal89 = sub_000000014334BF20((Object_14334BF20_5*)pArg1, (Object_14334BF20*)tLocal1.p180, 3, tLocal1.n188, (unsigned int)((unsigned long long)tLocal1.n18C * 20));
            void* pLocal90 = sub_000000014334BF20((Object_14334BF20_5*)pArg1, (Object_14334BF20*)tLocal1.p190, 3, tLocal1.n198, 4);
            if ((tLocal1.p180 && !pLocal89) || (tLocal1.p190 && !pLocal90))
            {
                break;
            }
            sub_00000001432FA9E0((Object_1432FA9E0*)(&tLocal1.p7A0), (Object_1432FA9E0_2*)pArg1);
            ((Interface_14332EF70_6*)pArg1->p70)->vf11(pArg1->p20, pLocal89, tLocal1.n188, tLocal1.n18C, pLocal90, tLocal1.n198);
            break;
        }
        case 41:
            *(Object_14332EF70_22*)(&tLocal1.nFB70) = *(Object_14332EF70_22*)pLocal3;
            tLocal1.fFAC8 = tLocal1.fFB80;
            tLocal1.fFACC = tLocal1.fFB84;
            tLocal1.fFAD0 = tLocal1.fFB88;
            tLocal1.fFAD4 = tLocal1.fFB8C;
            tLocal1.fFAD8 = tLocal1.fFB90;
            tLocal1.fFADC = tLocal1.fFB94;
            ((Interface_14332EF70_2*)pArg1->p20)->vf44(1, &tLocal1.fFAC8);
            break;
        case 42:
            *(Object_14332EF70_17*)(&tLocal1.nFB98) = *(Object_14332EF70_17*)pLocal3;
            tLocal1.nFA70 = tLocal1.nFBA8;
            tLocal1.nFA74 = tLocal1.nFBAC;
            tLocal1.nFA78 = tLocal1.nFA70 + tLocal1.nFBB0;
            tLocal1.nFA7C = tLocal1.nFA74 + tLocal1.nFBB4;
            ((Interface_14332EF70_2*)pArg1->p20)->vf45(1, &tLocal1.nFA70);
            break;
        case 43:
            *(Object_14332EF70_40*)(&tLocal1.nFC08) = *(Object_14332EF70_40*)pLocal3;
            tLocal1.n7F4 = tLocal1.nFC18;
            ((Interface_14332EF70_2*)pArg1->p20)->vf36(tLocal1.p7D8, tLocal1.n7F4);
            break;
        case 44:
            *(Object_14332EF70_17*)(&tLocal1.nFC20) = *(Object_14332EF70_17*)pLocal3;
            sub_000000014331B0A0(&tLocal1.n7F8, &tLocal1.nFC30, (void*)(unsigned long long)(unsigned int)sub_000000014331B120(&tLocal1.n7F8));
            ((Interface_14332EF70_2*)pArg1->p20)->vf35(tLocal1.p7E0, &tLocal1.n7F8, -1);
            break;
        case 45:
            *(Object_14332EF70_40*)(&tLocal1.nFBB8) = *(Object_14332EF70_40*)pLocal3;
            tLocal1.f808 = tLocal1.fFBC8;
            tLocal1.f80C = tLocal1.fFBCC;
            ((Interface_14332EF70_6*)pArg1->p70)->vf9(tLocal1.n810, tLocal1.f808, tLocal1.f80C);
            break;
        case 46:
            *(Object_14332EF70_40*)(&tLocal1.n6E0) = *(Object_14332EF70_40*)pLocal3;
            sub_000000014332CCB0(&tLocal1.n15D0);
            sub_0000000143349740((Object_143349740*)(&tLocal1.nE930), pArg1->p20);
            sub_000000014332CCF0((Object_14332CCF0*)(&tLocal1.nE930));
            sub_000000014332CD80(&tLocal1.nB8E0);
            *(Object_14332EF70_40*)(&tLocal1.nFA20) = *(Object_14332EF70_40*)(&tLocal1.p6F0->n90);
            break;
        case 47:
            *(Object_14332EF70_40*)(&tLocal1.n388) = *(Object_14332EF70_40*)pLocal3;
            ((Interface_14332EF70_2*)pArg1->p20)->vf69(tLocal1.p398->p10, 0, 0);
            *(Object_14332EF70_40*)(&tLocal1.nF9B0) = *(Object_14332EF70_40*)(&tLocal1.p398->n18);
            break;
        case 48:
            *(Object_14332EF70_17*)(&tLocal1.nFBD0) = *(Object_14332EF70_17*)pLocal3;
            sub_00000001432FAEF0((Object_1432FAEF0*)(&tLocal1.p7A0), (Object_1432FAEF0_1*)pArg1);
            ((Interface_14332EF70_2*)pArg1->p20)->vf41(tLocal1.nFBE0, tLocal1.nFBE4, tLocal1.nFBE8);
            break;
        case 49:
        {
            *(Object_14332EF70_17*)(&tLocal1.n418) = *(Object_14332EF70_17*)pLocal3;
            void* pLocal91 = sub_000000014334BF20((Object_14334BF20_5*)pArg1, (Object_14334BF20*)tLocal1.p428, 3, tLocal1.n430, 12);
            if (pLocal91)
            {
                sub_00000001432FAEF0((Object_1432FAEF0*)(&tLocal1.p7A0), (Object_1432FAEF0_1*)pArg1);
                ((Interface_14332EF70_2*)pArg1->p20)->vf42(pLocal91, tLocal1.n430);
            }
            break;
        }
        case 50:
        {
            *(Object_14332EF70_40*)(&tLocal1.n110) = *(Object_14332EF70_40*)pLocal3;
            unsigned int nLocal92 = (unsigned int)strlen((const char*)tLocal1.p120);
            void* pLocal93 = sub_0000000140347B60(&pArg1->nD0);
            void* pLocal94 = sub_0000000140348280(&pArg1->nD0);
            sub_00000001415CAF60(&pArg1->nE8, &pLocal94);
            sub_000000014331C470(&pArg1->nD0, sub_0000000140347C40((Object_140347C40*)(&pArg1->nD0)), tLocal1.p120, &((Object_14332EF70_52*)(&tLocal1.p120->a01[nLocal92]))->n00);
            if (pLocal93 != sub_0000000140347B60(&pArg1->nD0))
            {
                unsigned long long nLocal95 = 0;
                for (; (void*)nLocal95 < sub_0000000142D4A2E0(&pArg1->n100); ++nLocal95)
                {
                    ((Object_14332EF70_54*)sub_0000000142D3C170(&pArg1->n100, (void*)nLocal95))->p00 = ((Object_1403880B0*)(&pArg1->nD0))->sub_00000001403880B0(((Object_14332EF70_55*)sub_00000001409C5080(&pArg1->nE8, (void*)nLocal95))->n00);
                }
            }
            void* pLocal96 = ((Object_1403880B0*)(&pArg1->nD0))->sub_00000001403880B0((unsigned long long)pLocal94);
            sub_0000000142D47EA0(&pArg1->n100, &pLocal96);
            if (pArg1->p30)
            {
                sub_0000000143327FD0(sub_000000014331DBF0(&tLocal1, pArg1, &nLocal92, &tLocal1.n110));
            }
            sub_00000001433B7FA0((Object_1433B7FA0*)(&pArg1->p68->n2D0), pArg1->pC8, tLocal1.p120);
            break;
        }
        case 51:
        {
            if (pArg1->p30)
            {
                ((Interface_14332EF70_7*)pArg1->p30)->vf4();
            }
            void* pLocal97 = ((Object_14332EF70_56*)sub_0000000142F13940(&pArg1->nE8))->p00;
            sub_0000000143351A80(&pArg1->n100);
            sub_00000001403E5490((Object_1403E5490*)(&pArg1->nD0), pLocal97);
            sub_0000000142F15500(&pArg1->nE8);
            break;
        }
        case 52:
            *(Object_14332EF70_40*)(&tLocal1.nFBF0) = *(Object_14332EF70_40*)pLocal3;
            if (pArg1->p30)
            {
                Object_14332EF70_57 tLocal98;
                sub_0000000143325780(sub_000000014331D520(&tLocal98, pArg1, &tLocal1.nFBF0));
            }
            break;
        case 53:
        {
            *(Object_14332EF70_17*)(&tLocal1.n238) = *(Object_14332EF70_17*)pLocal3;
            void* pLocal99 = ((Object_14332EF70_58*)sub_0000000143323AD0(&((Object_14332EF70_59*)tLocal1.p248)[(unsigned int)tLocal1.n250] + 1, (void*)(unsigned long long)tLocal1.n254))->p00;
            ((Interface_14332EF70_2*)pArg1->p20)->vf27(pLocal99);
            ((Object_14332EF70_58*)sub_0000000143323AD0(&tLocal1.p248->n48, (void*)(unsigned long long)tLocal1.n254))->p00 = pLocal99;
            break;
        }
        case 54:
        {
            *(Object_14332EF70_17*)(&tLocal1.n3D0) = *(Object_14332EF70_17*)pLocal3;
            void* pLocal100 = ((Object_14332EF70_58*)sub_0000000143323AD0(&((Object_14332EF70_61*)tLocal1.p3E0)[(unsigned int)tLocal1.n3E8] + 1, (void*)(unsigned long long)tLocal1.n3EC))->p00;
            ((Interface_14332EF70_2*)pArg1->p20)->vf28(pLocal100);
            break;
        }
        case 55:
        {
            *(Object_14332EF70_5*)(&tLocal1.n3A0) = *(Object_14332EF70_5*)pLocal3;
            Object_14332EF70_63* pLocal101 = (Object_14332EF70_63*)sub_000000014331BEF0(&pArg1->n118);
            void* pLocal102 = (void**)sub_0000000143350050(&tLocal1.p3B0->n48) + tLocal1.n3C0;
            pLocal101->p00 = tLocal1.p3B8;
            sub_000000014331AE70(&pLocal101->n10, pLocal102, (void**)pLocal102 + tLocal1.n3C4);
            pLocal101->n08 = tLocal1.n3C8;
            break;
        }
        case 56:
            *(Object_14332EF70_17*)(&tLocal1.n1D0) = *(Object_14332EF70_17*)pLocal3;
#line 4837 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.cpp"
            D2_ASSERT_TEXT((void*)(unsigned long long)tLocal1.n1E8 < sub_0000000143352DC0(&tLocal1.p1E0->n30), "cmd.index < cmd.pool->disjoints.size()");
            ((Interface_14332EF70_2*)pArg1->p20)->vf27(((Object_14332EF70_58*)sub_0000000143323AD0(&tLocal1.p1E0->n30, (void*)(unsigned long long)tLocal1.n1E8))->p00);
            ((Interface_14332EF70_2*)pArg1->p20)->vf28(((Object_14332EF70_58*)sub_0000000143323AD0(&tLocal1.p1E0->n18, (void*)(unsigned long long)(tLocal1.n1E8 << 1)))->p00);
            break;
        case 57:
            *(Object_14332EF70_17*)(&tLocal1.n1F0) = *(Object_14332EF70_17*)pLocal3;
#line 4848 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.cpp"
            D2_ASSERT_TEXT((void*)(unsigned long long)tLocal1.n208 < sub_0000000143352DC0(&tLocal1.p200->n30), "cmd.index < cmd.pool->disjoints.size()");
            ((Interface_14332EF70_2*)pArg1->p20)->vf28(((Object_14332EF70_58*)sub_0000000143323AD0(&tLocal1.p200->n18, (void*)(unsigned long long)(tLocal1.n208 * 2 + 1)))->p00);
            ((Interface_14332EF70_2*)pArg1->p20)->vf28(((Object_14332EF70_58*)sub_0000000143323AD0(&tLocal1.p200->n30, (void*)(unsigned long long)tLocal1.n208))->p00);
            break;
        case 58:
        {
            *(Object_14332EF70_5*)(&tLocal1.n358) = *(Object_14332EF70_5*)pLocal3;
            Object_14332EF70_66* pLocal103 = (Object_14332EF70_66*)sub_000000014331BFE0(&pArg1->n130);
            pLocal103->p00 = tLocal1.p368;
            pLocal103->p08 = tLocal1.p370;
            pLocal103->n10 = tLocal1.n378;
            pLocal103->n14 = tLocal1.n37C;
            pLocal103->n18 = tLocal1.n380;
            break;
        }
        case 59:
            *(Object_14332EF70_17*)(&tLocal1.n6A8) = *(Object_14332EF70_17*)pLocal3;
            void* pLocal104;
            ((Interface_14332EF70_6*)pArg1->p70)->vf6(&pLocal104, tLocal1.p6B8, tLocal1.n6C0);
            if (!sub_000000014101F7F0((unsigned char*)(&pLocal104)))
            {
                void* pLocal105;
                LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)(&pLocal105), 2, (void*)"pm_dx11::CmdQueueImpl<struct pm_dx11::CmdQueueTraits>::ExecuteReplayList", pLocal104, (void*)"BeginAFRUpdate Failed");
            }
            break;
        case 60:
            *(Object_14332EF70_40*)(&tLocal1.n6F8) = *(Object_14332EF70_40*)pLocal3;
            void* pLocal106;
            ((Interface_14332EF70_6*)pArg1->p70)->vf7(&pLocal106, tLocal1.p708);
            if (!sub_000000014101F7F0((unsigned char*)(&pLocal106)))
            {
                void* pLocal107;
                LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)(&pLocal107), 2, (void*)"pm_dx11::CmdQueueImpl<struct pm_dx11::CmdQueueTraits>::ExecuteReplayList", pLocal106, (void*)"BeginAFRUpdate Failed");
            }
            break;
        default:
        {
                void* pLocal109;
            void* pLocal108 = &pLocal109;
            Object_14332EF70_67* pLocal110 = (Object_14332EF70_67*)sub_000000014101D360((Object_14101D360*)pLocal108, 1);
            sub_0000000143280880(sub_00000001432806B0(pArg1->p68), 2, 0, pLocal110->p00, 1, (void*)"D3D11: missing op code: %u", pLocal3->n00);
#line 4889 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.cpp"
            D2_ASSERT_TEXT(false, "false");
        }
        }
    }
}
