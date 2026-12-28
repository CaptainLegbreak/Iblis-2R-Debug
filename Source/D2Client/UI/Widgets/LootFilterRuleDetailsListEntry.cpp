// Source/D2Client/UI/Widgets/LootFilterRuleDetailsListEntry.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 55 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <new>
void* operator new(size_t nSize, void* pWhere) noexcept;   // 0x0000000140335550
// iblis: differs the placement form of <new>, by its own signature
#include "D2R/GlobalInitParams.h"
#include "D2R/Records.h"
#include "bc/assert.h"
#include "blz/string_view.h"
#include "D2Client/WidgetsPrivate.h"


struct D2LootFilterRuleLess;
struct D2LootFilterRuleStrc;
struct D2LootFilterSortKey;
struct Interface_143FCA410;
struct Interface_143FCA7E0;
struct Interface_143FCA9F0;
struct Interface_143FCA9F0_1;
struct Interface_143FCC940;
struct LootFilterRule;
struct Object_1403841B0;
struct Object_140640DC0;
struct Object_140640E20;
struct Object_140640E20_1;
struct Object_1406461D0;
struct Object_140A3EEB0;
struct Object_143FB8AC0;
struct Object_143FB8AC0_1;
struct Object_143FCA160;
struct Object_143FCA1F0;
struct Object_143FCA1F0_2;
struct Object_143FCA380;
struct Object_143FCA410;
struct Object_143FCA410_1;
struct Object_143FCA410_2;
struct Object_143FCA410_3;
struct Object_143FCA410_4;
struct Object_143FCA610;
struct Object_143FCA6F0;
struct Object_143FCA6F0_1;
struct Object_143FCA6F0_2;
struct Object_143FCA7E0;
struct Object_143FCA7E0_1;
struct Object_143FCA7E0_2;
struct Object_143FCA7E0_3;
struct Object_143FCA9F0;
struct Object_143FCA9F0_1;
struct Object_143FCA9F0_2;
struct Object_143FCACB0;
struct Object_143FCAD30;
struct Object_143FCAD30_2;
struct Object_143FCB120;
struct Object_143FCB120_1;
struct Object_143FCB1C0;
struct Object_143FCB250;
struct Object_143FCB330;
struct Object_143FCB330_1;
struct Object_143FCB330_2;
struct Object_143FCB330_3;
struct Object_143FCB330_4;
struct Object_143FCB330_5;
struct Object_143FCB330_6;
struct Object_143FCB330_7;
struct Object_143FCB9C0;
struct Object_143FCB9C0_1;
struct Object_143FCB9C0_2;
struct Object_143FCB9C0_3;
struct Object_143FCB9C0_4;
struct Object_143FCBD10;
struct Object_143FCBD10_1;
struct Object_143FCBD10_2;
struct Object_143FCBD10_3;
struct Object_143FCBE40;
struct Object_143FCBE40_1;
struct Object_143FCBE40_2;
struct Object_143FCBE40_3;
struct Object_143FCBF80;
struct Object_143FCBF80_1;
struct Object_143FCBF80_2;
struct Object_143FCBF80_3;
struct Object_143FCC0C0;
struct Object_143FCC0C0_1;
struct Object_143FCC0C0_2;
struct Object_143FCC0C0_3;
struct Object_143FCC320;
struct Object_143FCC4E0;
struct Object_143FCC4E0_2;
struct Object_143FCC5B0;
struct Object_143FCC5B0_1;
struct Object_143FCC5B0_2;
struct Object_143FCC6D0;
struct Object_143FCC6D0_1;
struct Object_143FCC6D0_2;
struct Object_143FCC6D0_3;
struct Object_143FCC7B0;
struct Object_143FCC7B0_1;
struct Object_143FCC7B0_2;
struct Object_143FCC7B0_3;
struct Object_143FCC8A0;
struct Object_143FCC8A0_1;
struct Object_143FCC940;
struct Object_143FCC940_1;
struct Object_143FCC940_2;
struct Object_143FCC940_3;
struct Object_143FCCAD0;
struct Object_143FCCAD0_1;
struct Object_143FCDB80;
struct Object_143FCDD90;
struct Object_143FCEA90_10;
struct Object_143FCEA90_1;
struct Object_143FCEA90_2;
struct Object_143FCEA90_3;
struct Object_143FCEA90_4;
struct Object_143FCEA90_5;
struct Object_143FCEA90_6;
struct Object_143FCEA90_7;
struct Object_143FCEA90_8;
struct Object_143FCEA90_9;
struct Object_143FCF0D0;
struct Object_143FCF0D0_1;
struct Object_143FCF0D0_2;
struct Object_143FCF0D0_3;
struct Object_143FCF460;
struct Object_143FCF460_1;
struct Object_143FCF460_2;
struct Object_143FCF460_3;
struct Object_143FCF700;
struct Object_143FCFCB0;
struct Object_143FCFCB0_1;
struct Object_143FD0010;
struct Object_143FD0010_1;
struct Object_143FD0010_2;
struct Object_143FD02B0;
struct Object_143FD02B0_1;
struct Object_143FD02B0_2;
struct Object_143FD0550;
struct Object_143FD0550_1;
struct Object_143FD0550_2;
struct Object_143FD0700;
struct Object_143FD0AE0;
struct Object_143FD0C70;
struct Object_143FD0E60;
struct Object_143FD0E60_This;
struct Object_143FD1170;
struct Object_143FD1200;
struct Object_143FD1200_inCAD30;
struct Object_143FD1200_inCC4E0;
struct Object_143FD1390;
struct Object_143FD1390_1;
struct Object_143FD1440;
struct Object_143FD1440_1;
struct Object_143FD1900;
struct Object_143FD1B30;
struct Object_143FD1C60;
struct Object_143FD1C60_1;
struct Object_143FD1CF0;
struct Object_143FD2330;
struct Object_143FD2330_inCB330;
struct Object_143FD2330_inCC320;
struct Object_143FD2430;
struct Object_143FD2430_inCA610;
struct Object_143FD2430_inD1900;
struct Object_143FD2500;
struct Object_143FD3BB0;
struct Object_143FD3BB0_1;
struct Object_143FD3CA0;
struct Object_143FD3CA0_1;
struct Object_143FD3CA0_2;
struct sub_00000001403C03E0_Pair;
struct sub_00000001406FA4C0_Object;
struct sub_0000000143FCA1F0_Arg;
struct sub_0000000143FCA380_Arg;

enum class Byte : unsigned char {};

struct D2LootFilterSortKey
{
    void* pOrder;                                    // +0x00
    void* pExtra;                                    // +0x08
};
struct D2LootFilterRuleLess
{
    void* pContext;                                  // +0x00
    D2LootFilterSortKey tKey;                        // +0x08

    D2LootFilterRuleLess(const D2LootFilterRuleLess& tOther) : pContext(tOther.pContext), tKey(tOther.tKey) {}
};
struct D2LootFilterRuleStrc
{
    unsigned char aData[88];                // 0x00
};
struct Interface_143FCA410
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(unsigned char, int, int);
};
struct Interface_143FCA7E0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(int);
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
    virtual void vf15(Object_143FCDD90);
};
struct Interface_143FCA9F0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(unsigned char);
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
    virtual void vf15(Object_143FCDB80);
};
struct Interface_143FCA9F0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(unsigned char);
};
struct Interface_143FCC940
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void* vf8();
};
struct Object_143FCA160
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual int Slot13();
    char _unk0x08[0x30];
    void* p38;                              // 0x38
};
struct Object_143FCA1F0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    void* p30;                              // 0x30
    char _unk0x38[0x8];
    D2ItemsTxt* p40;                    // 0x40
    unsigned char n48;                      // 0x48
    char _unk0x49[0x3];
    int n4C;                                // 0x4C
    unsigned char n50;                      // 0x50
};
struct Object_143FCA1F0_2
{
    void* _unk0x00[2];
};
struct Object_143FCA380
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    void* p10;                          // 0x10
    char _unk0x18[0x18];
    void* p30;                          // 0x30
    char _unk0x38[0x8];
    void* p40;                          // 0x40
    unsigned char n48;                  // 0x48
    char _unk0x49[0x3];
    int n4C;                            // 0x4C
    unsigned char n50;                  // 0x50
};
struct Object_143FCA410
{
    char _unk0x00[0x8];
    E8 n08;                             // 0x08
    char _unk0x09[0x7];
    Object_143FCA410_1* p10;            // 0x10
    char _unk0x18[0x18];
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    Object_143FCA410_2* p40;            // 0x40
};
struct Object_143FCA410_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143FCA410_2
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
};
struct Object_143FCA410_3
{
    void* _unk0x00[3];
};
struct Object_143FCA410_4
{
    void* _unk0x00[3];
};
struct Object_143FCA610
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(bool);
};
struct Object_143FCA6F0
{
    char _unk0x00[0x10];
    Object_143FCA6F0_1* p10;                // 0x10
    char _unk0x18[0x20];
    LootFilterRule* p38;                    // 0x38
    Object_143FCA6F0_2* p40;                // 0x40
};
struct Object_143FCA6F0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143FCA6F0_2
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
};
struct Object_143FCA7E0
{
    char _unk0x00[0x10];
    Object_143FCA7E0_1* p10;            // 0x10
    char _unk0x18[0x10];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x7];
    void* p30;                          // 0x30
    void* p38;                          // 0x38
};
struct Object_143FCA7E0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143FCA7E0_2
{
    void* _unk0x00[3];
};
struct Object_143FCA7E0_3
{
    void* _unk0x00[3];
};
struct Object_143FCA9F0
{
    char _unk0x00[0x28];
    E8 n28;                             // 0x28
    char _unk0x29[0x7];
    void* p30;                          // 0x30
    void* p38;                          // 0x38
};
struct Object_143FCA9F0_1
{
    void* _unk0x00[3];
};
struct Object_143FCA9F0_2
{
    void* _unk0x00[3];
};
struct Object_143FCACB0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x20];
    void* p38;                          // 0x38
};
struct Object_143FCAD30
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
};
struct Object_143FCAD30_2
{
    void* _unk0x00[2];
};
struct Object_143FCB120
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_143FCB120_1
{
    char _unk0x00[0x58];
};
struct Object_143FCB1C0
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_143FCB250
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x30];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x17];
    long long n60;                          // 0x60
};
struct Object_143FCB330
{
    void* _unk0x00[3];
};
struct Object_143FCB330_1
{
    void* _unk0x00[3];
};
struct Object_143FCB330_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143FCB330_3
{
    void* _unk0x00[3];
};
struct Object_143FCB330_4
{
    void* _unk0x00[3];
};
struct Object_143FCB330_5
{
    void* _unk0x00[3];
};
struct Object_143FCB330_6
{
    void* _unk0x00[3];
};
struct Object_143FCB330_7
{
    void* _unk0x00[3];
};
struct Object_143FCB9C0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x30];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x17];
    unsigned long long n60;             // 0x60
};
struct Object_143FCB9C0_1
{
    void* _unk0x00[2];
};
struct Object_143FCB9C0_2
{
    void* _unk0x00[12];
};
struct Object_143FCB9C0_3
{
    long long _unk0x00[11];
};
struct Object_143FCB9C0_4
{
    void* p00;                          // 0x00
};
struct Object_143FCBD10
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void* Slot10();
};
struct Object_143FCBD10_1
{
    char _unk0x00[0xE8];
    int nE8;                                // 0xE8
    char _unk0xEC[0x42];
    short n12E;                             // 0x12E
};
struct Object_143FCBD10_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void* Slot10();
};
struct Object_143FCBD10_3
{
    char _unk0x00[0xE8];
    int nE8;                                // 0xE8
    char _unk0xEC[0x42];
    short n12E;                             // 0x12E
};
struct Object_143FCBE40
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void* Slot10();
};
struct Object_143FCBE40_1
{
    char _unk0x00[0x12E];
    short n12E;                             // 0x12E
    short n130;                             // 0x130
};
struct Object_143FCBE40_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void* Slot10();
};
struct Object_143FCBE40_3
{
    char _unk0x00[0x12E];
    short n12E;                             // 0x12E
    short n130;                             // 0x130
};
struct Object_143FCBF80
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void* Slot10();
};
struct Object_143FCBF80_1
{
    char _unk0x00[0xFC];
    unsigned short nFC;                     // 0xFC
    char _unk0xFE[0xE];
    unsigned char n10C;                     // 0x10C
};
struct Object_143FCBF80_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void* Slot10();
};
struct Object_143FCBF80_3
{
    char _unk0x00[0xFC];
    unsigned short nFC;                     // 0xFC
    char _unk0xFE[0xE];
    unsigned char n10C;                     // 0x10C
};
struct Object_143FCC0C0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void* Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual int Slot13();
};
struct Object_143FCC0C0_1
{
    char _unk0x00[0x84];
    unsigned int n84;                       // 0x84
    char _unk0x88[0xA6];
    short n12E;                             // 0x12E
};
struct Object_143FCC0C0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void* Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual int Slot13();
};
struct Object_143FCC0C0_3
{
    char _unk0x00[0x84];
    unsigned int n84;                       // 0x84
    char _unk0x88[0xA6];
    short n12E;                             // 0x12E
};
struct Object_143FCC320
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual int Slot13();
    char _unk0x08[0x50];
};
struct Object_143FCC4E0
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
};
struct Object_143FCC4E0_2
{
    void* _unk0x00[2];
};
struct Object_143FCC5B0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(bool, int, int);
    char _unk0x08[0x20];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x1F];
    unsigned char n48;                      // 0x48
};
struct Object_143FCC5B0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143FCC5B0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143FCC6D0
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_143FCC6D0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct alignas(8) Object_143FCC6D0_2
{
    void* _unk0x00[13];
};
struct Object_143FCC6D0_3
{
    void* _unk0x00[2];
};
struct Object_143FCC7B0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_143FCC7B0_1
{
    void* _unk0x00[2];
};
struct Object_143FCC7B0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14(void*, void*);
};
struct Object_143FCC7B0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143FCC8A0
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_143FCC8A0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143FCC940
{
    void* _unk0x00[4];
};
struct Object_143FCC940_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_143FCC940_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    Object_143FCC940_3* p08;            // 0x08
};
struct Object_143FCC940_3
{
    char _unk0x00[0x80];
    void* p80;                          // 0x80
};
struct Object_143FCCAD0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_143FCCAD0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143FCDB80
{
    Object_143FCDB80(Object_143FCA9F0_2);   // 0x0000000143FCDB80
    Object_143FCDB80(const Object_143FCDB80&);
    void* _unk0x00[6];
};
struct Object_143FCDD90
{
    Object_143FCDD90(void*);   // 0x0000000143FCDD90
    Object_143FCDD90(const Object_143FCDD90&);
    void* _unk0x00[6];
};
struct Object_143FCEA90_1
{
    void* _unk0x00[3];
};
struct Object_143FCEA90_10
{
    void* _unk0x00[4];
};
struct Object_143FCEA90_2
{
    void* _unk0x00[3];
};
struct Object_143FCEA90_3
{
    void* _unk0x00[3];
};
struct Object_143FCEA90_4
{
    void* _unk0x00[3];
};
struct Object_143FCEA90_5
{
    void* _unk0x00[3];
};
struct Object_143FCEA90_6
{
    void* _unk0x00[3];
};
struct Object_143FCEA90_7
{
    void* _unk0x00[3];
};
struct Object_143FCEA90_8
{
    void* _unk0x00[3];
};
struct Object_143FCEA90_9
{
    void* _unk0x00[3];
};
struct Object_143FCF0D0
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};
struct Object_143FCF0D0_1
{
    void* _unk0x00[12];
};
struct Object_143FCF0D0_2
{
    void* _unk0x00[4];
};
struct Object_143FCF0D0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_143FCF460
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int _unk0x04;
    void* _unk0x08[10];
};
struct Object_143FCF460_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143FCF460_2
{
    void* _unk0x00[11];
};
struct Object_143FCF460_3
{
    unsigned char n00;                  // 0x00
};
struct Object_143FCF700
{
    char _unk0x00[0x58];
};
struct Object_143FCFCB0
{
    long long _unk0x00[11];
};
struct Object_143FCFCB0_1
{
    void* _unk0x00[3];
};
struct Object_143FD0010
{
    char _unk0x00[0x58];
};
struct Object_143FD0010_1
{
    void* _unk0x00[12];
};
struct Object_143FD0010_2
{
    void* _unk0x00[4];
};
struct Object_143FD02B0
{
    char _unk0x00[0x58];
};
struct Object_143FD02B0_1
{
    void* _unk0x00[12];
};
struct Object_143FD02B0_2
{
    void* _unk0x00[3];
};
struct Object_143FD0550
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_143FD0550_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_143FD0550_2
{
    void* _unk0x00[2];
};
struct Object_143FD0700
{
    char _unk0x00[0x58];
};
struct Object_143FD0AE0
{
    void* _unk0x00[12];
};
struct Object_143FD0C70
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};
struct Object_143FD0E60
{
    Object_143FD0E60(void*);   // 0x0000000143FD0E60
    Object_143FD0E60(const Object_143FD0E60&);
    void* _unk0x00[3];
};
struct Object_143FD0E60_This
{
    void* Object_143FD0E60(void*);   // 0x0000000143FD0E60
    // iblis: differs a call through the object: the caller computes it first
    char _unk0x00[0x8];
};
struct Object_143FD1170
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x7];
    void* p30;                          // 0x30
    void* p38;                          // 0x38
};
struct Object_143FD1200
{
    void* p00;                              // 0x00
    char _unk0x08[0x38];
    unsigned char n40;                      // 0x40
};
struct Object_143FD1200_inCAD30
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    Object_143FCAD30* p10;                  // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    void* p30;                              // 0x30
    char _unk0x38[0x10];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x17];
    void* p60;                              // 0x60
};
struct Object_143FD1200_inCC4E0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    Object_143FCC4E0* p10;                  // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x2F];
    unsigned char n48;                      // 0x48
};
struct Object_143FD1390
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    void* p30;                              // 0x30
    void* p38;                              // 0x38
};
struct Object_143FD1390_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    void* p30;                              // 0x30
    void* p38;                              // 0x38
};
struct Object_143FD1440
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
    unsigned char n48;                      // 0x48
    char _unk0x49[0x3];
    int n4C;                                // 0x4C
    unsigned char n50;                      // 0x50
};
struct Object_143FD1440_1
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
    unsigned char n48;                      // 0x48
    char _unk0x49[0x3];
    int n4C;                                // 0x4C
    unsigned char n50;                      // 0x50
};
struct Object_143FD1900
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};
struct Object_143FD1B30
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3(int);
};
struct Object_143FD1C60
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void* Slot10();
};
struct Object_143FD1C60_1
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
};
struct Object_143FD1CF0
{
    virtual void Slot0();
    virtual void Slot1(void*, int);
};
struct Object_143FD2330
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_143FD2330_inCB330
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_143FD2330_inCC320
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void* Slot8();
    char _unk0x08[0x30];
    sub_00000001406FA4C0_Object* p38;       // 0x38
    char _unk0x40[0x8];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x17];
    long long n60;                          // 0x60
};
struct Object_143FD2430
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_143FD2430_inCA610
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3(bool);
    char _unk0x08[0x20];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    Object_143FCA610* p30;                  // 0x30
};
struct Object_143FD2430_inD1900
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(bool, int, void*);
    virtual void Slot3(bool);
};
struct Object_143FD2500
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_143FD3BB0
{
    char _unk0x00[0x58];
};
struct Object_143FD3BB0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_143FD3CA0
{
    char _unk0x00[0x58];
};
struct Object_143FD3CA0_1
{
    Object_143FD3CA0* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_143FD3CA0_2
{
    Object_143FD3CA0* p00;                  // 0x00
    Object_143FD3CA0* p08;                  // 0x08
    Object_143FD3CA0* p10;                  // 0x10
};
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct sub_0000000143FCA1F0_Arg
{
    ~sub_0000000143FCA1F0_Arg();   // 0x0000000143FB8F90
    void* _unk0x00[1];
};
struct sub_0000000143FCA380_Arg
{
    sub_0000000143FCA380_Arg(void*, void*);   // 0x0000000143FCA380
    // iblis: differs a constructor: the object is a temporary of the statement
    ~sub_0000000143FCA380_Arg();   // 0x0000000143FB8F90
    // iblis: differs the destructor of that temporary
    void* _unk0x00[11];
};

extern char g_00000001489D8310[];   // 0x00000001489D8310
extern char g_00000001489D8468[];   // 0x00000001489D8468
extern char g_00000001489DA382[];   // 0x00000001489DA382
extern char g_00000001489DA383[];   // 0x00000001489DA383
extern char g_00000001489D8510[];   // 0x00000001489D8510
extern char g_00000001489D8288[];   // 0x00000001489D8288
extern char g_00000001489D8398[];   // 0x00000001489D8398



static void* sub_0000000143FD0700(Object_143FD0700* pArg1, Object_143FD0700* pArg2, void* pArg3);
static void* sub_0000000143FD0C70(Object_143FD0C70* pArg1, unsigned char* pArg2, unsigned char* pArg3, unsigned char* pArg4, unsigned char* pArg5, void** pArg6, unsigned char* pArg7);
void sub_0000000143FD1900(Object_143FD1900* pArg1, Object_143FD2430* pArg2);
void sub_0000000143FD1B30(void* pArg1, Object_143FD1B30* pArg2);
static bool sub_0000000143FD1C60(int** pArg1, Object_143FD1C60* pArg2);
void sub_0000000143FD1CF0(void** pArg1, Object_143FD1CF0* pArg2);


// 0x0000000143FCA160
unsigned char sub_0000000143FCA160(Object_143FCA160* pArg1)
{
    if (!pArg1->p38 || Byte(sub_0000000143F20AA0(pArg1)) != Byte(2))
        return 1;
    bool bLocal1;
    if (sub_00000001406461D0(pArg1->p38))
    {
        void* pLocal2 = pArg1->p38;
        int nLocal3 = pArg1->Slot13();
        bLocal1 = sub_00000001406412E0(pLocal2, nLocal3);
    }
    else
        bLocal1 = true;
    return bLocal1;
}

// 0x0000000143FCA1F0
void* sub_0000000143FCA1F0(Object_143FCA1F0* pArg1, D2ItemsTxt* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000143FD1170((Object_143FD1170*)pArg1);
    pArg1->p00 = g_00000001489D8310;
    pArg1->p40 = nullptr;
    pArg1->n48 = 0;
    pArg1->n4C = 3;
    pArg1->n50 = 0;
    pArg1->p40 = pArg2;
    pArg1->p10 = pArg3;
    pArg1->n08 = 2;
    Object_143FCA1F0_2 tLocal1;
    sub_0000000140384160((Object_140384160*)(&tLocal1), sub_00000001404D02D0(StrGetStringById((*(short*)&pArg1->p40->wNameStr))));
    sub_0000000140387BE0(&pArg1->n18, &tLocal1);
    pArg1->p30 = pArg4;
    Object_143FD2330* pLocal2 = (Object_143FD2330*)sub_0000000143F25270(pArg4);
    if (pLocal2 && (Byte(sub_0000000143FD2330(pLocal2)) == Byte(1) || Byte(sub_0000000143FD2330(pLocal2)) == Byte(14)))
    {
        pArg1->n4C = sub_0000000140A41AB0(pArg1->p40);
        int nLocal3 = pArg1->p40->n84;
        unsigned char nLocal4 = GetGlobalInitParams().gameVersion;
        int nLocal5;
        D2ItemsTxt* pLocal6 = (D2ItemsTxt*)DataTablesGetItemStatsByCode(nLocal4, (unsigned int)nLocal3, &nLocal5);
        if (pLocal6)
            pArg1->n50 = pLocal6->n10D;
    }
    return pArg1;
}

// 0x0000000143FCA380
void* sub_0000000143FCA380(Object_143FCA380* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143FD1170((Object_143FD1170*)pArg1);
    pArg1->p00 = g_00000001489D8310;
    pArg1->p40 = 0;
    pArg1->n48 = 0;
    pArg1->n4C = 3;
    pArg1->n50 = 0;
    pArg1->p10 = pArg2;
    pArg1->n08 = 3;
    pArg1->p30 = pArg3;
    return pArg1;
}

// 0x0000000143FCA410
void sub_0000000143FCA410(Object_143FCA410* pArg1, void* pArg2, unsigned char nArg3)
{
    pArg1->p38 = pArg2;
    if (pArg1->n08 == (E8)3 || !pArg1->p40 || !pArg1->p10)
    {
        return;
    }
    unsigned char nLocal1 = sub_0000000143F25430(pArg1) ? sub_0000000143FCA160((Object_143FCA160*)pArg1) : (unsigned char)1;
    if (!nArg3 && (E8)(unsigned char)sub_0000000143F20A80(pArg1->p30) == (E8)1 && nLocal1)
    {
        ((Interface_143FCA410*)pArg1)->vf2(1, 0, 0);
        return;
    }
    void* pLocal2 = pArg1->p10->n08 ? sub_00000001406FA4A0(pArg1->p38) : sub_00000001406FA540(pArg1->p38);
    void* pLocal3 = pLocal2;
    int nLocal4 = pArg1->p40->n80;
    Object_143FCA410_3 tLocal5;
    sub_0000000140648FA0(pLocal3, &tLocal5, &nLocal4);
    void* pLocal6 = &tLocal5;
    Object_143FCA410_4 tLocal7;
    if (sub_0000000140477760(pLocal6, sub_0000000140561350(pLocal3, &tLocal7)))
    {
        ((Interface_143FCA410*)pArg1)->vf2(1, 0, 0);
        return;
    }
    ((Interface_143FCA410*)pArg1)->vf2(0, 0, 0);
}

// 0x0000000143FCA610
void sub_0000000143FCA610(Object_143FD2430* pArg1, unsigned char nArg2, unsigned char nArg3, void* pArg4)
{
    if (Byte(nArg2) == Byte(((Object_143FD2430_inCA610*)pArg1)->n28))
        return;
    if (Byte(sub_0000000143F20AA0(((Object_143FD2430_inCA610*)pArg1))) == Byte(3))
        return;
    ((Object_143FD2430_inCA610*)pArg1)->n28 = nArg2;
    if (nArg3 && ((Object_143FD2430_inCA610*)pArg1)->p30)
    {
        if (Byte(sub_0000000143F20A80(((Object_143FD2430_inCA610*)pArg1)->p30)) == Byte(2))
            ((Object_143FD2430_inCA610*)pArg1)->Slot3(sub_0000000143FD2430((Object_143FD2430*)((Object_143FD2430_inCA610*)pArg1)));
        ((Object_143FD2430_inCA610*)pArg1)->p30->Slot4(true);
    }
}

// 0x0000000143FCA6F0
void sub_0000000143FCA6F0(Object_143FCA6F0* pArg1, unsigned char nArg2)
{
    if (pArg1->p38 && pArg1->p10 && pArg1->p40)
    {
        if (nArg2)
        {
            LootFilterRule* pLocal1 = pArg1->p38;
            sub_0000000140640EA0(pLocal1, pArg1->p40->n80, Byte(pArg1->p10->n08) != Byte(0) ? true : false);
            return;
        }
        LootFilterRule* pLocal2 = pArg1->p38;
        sub_0000000140640EF0(pLocal2, pArg1->p40->n80, Byte(pArg1->p10->n08) != Byte(0) ? true : false);
    }
}

// 0x0000000143FCA7E0
void sub_0000000143FCA7E0(Object_143FCA7E0* pArg1, void* pArg2, unsigned char nArg3)
{
    pArg1->p38 = pArg2;
#line 134 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsListEntry.cpp"
    BC_ASSERT_TEXT(pArg1->p10, "m_catDetails");
    if (!nArg3 && pArg1->p30 && (E8)(unsigned char)sub_0000000143F20A80(pArg1->p30) == (E8)1)
    {
        pArg1->n28 = 1;
    }
    else
    {
        void* pLocal1 = pArg1->p10->n08 ? sub_00000001406FA480(pArg1->p38) : sub_00000001406FA520(pArg1->p38);
        void* pLocal2 = pLocal1;
        unsigned char nLocal3 = (unsigned char)sub_0000000143FD2330((Object_143FD2330*)pArg1);
        Object_143FCA7E0_2 tLocal4;
        sub_00000001406497E0(pLocal2, &tLocal4, &nLocal3);
        void* pLocal5 = &tLocal4;
        Object_143FCA7E0_3 tLocal6;
        if (sub_00000001404778A0(pLocal5, sub_0000000140646E50(pLocal2, &tLocal6)))
        {
            pArg1->n28 = 1;
        }
        else
        {
            pArg1->n28 = 0;
        }
    }
    void* pLocal7;
    sub_0000000143FD0D80(&pLocal7, pArg2);
    ((Interface_143FCA7E0*)pArg1)->vf15(Object_143FCDD90(pLocal7));
    if (!sub_0000000143FD2430((Object_143FD2430*)pArg1))
    {
        ((Interface_143FCA7E0*)pArg1)->vf4(0);
    }
}

// 0x0000000143FCA9F0
void sub_0000000143FCA9F0(Object_143FCA9F0* pArg1, E8 nArg2, unsigned char nArg3, void* pArg4)
{
    if (nArg2 == pArg1->n28 || !pArg1->p38)
    {
        return;
    }
    unsigned char nLocal1 = (unsigned char)pArg1->n28;
    pArg1->n28 = (E8)(unsigned char)nArg2;
    unsigned char nLocal2 = pArg1->n28 != (E8)2 ? 1 : 0;
    unsigned char nLocal3 = pArg1->n28 == (E8)2 || *(E8*)&nLocal1 == (E8)2 ? 1 : 0;
    unsigned char nLocal4 = (E8)(unsigned char)sub_0000000143F20AA0(pArg1) == (E8)1 && sub_0000000143F25430(pArg1) && sub_00000001406461D0((Object_1406461D0*)pArg1->p38) ? 1 : 0;
    unsigned char nLocal5 = (unsigned char)pArg1->n28;
    Object_143FCA9F0_1 tLocal6;
    sub_0000000143FD0C70((Object_143FD0C70*)(&tLocal6), &nLocal2, &nLocal3, &nLocal5, &nLocal4, &pArg4, &nLocal1);
    ((Interface_143FCA9F0*)pArg1)->vf15(Object_143FCDB80(*(Object_143FCA9F0_2*)(&tLocal6)));
    if (pArg1->p30)
    {
        if ((E8)(unsigned char)sub_0000000143F20A80(pArg1->p30) == (E8)2)
        {
            ((Interface_143FCA9F0*)pArg1)->vf3((unsigned char)sub_0000000143FD2430((Object_143FD2430*)pArg1));
        }
        if (nArg3)
        {
            ((Interface_143FCA9F0_1*)pArg1->p30)->vf4(1);
        }
        return;
    }
    ((Interface_143FCA9F0*)pArg1)->vf3((unsigned char)sub_0000000143FD2430((Object_143FD2430*)pArg1));
}

// 0x0000000143FCACB0
void* sub_0000000143FCACB0(Object_143FCACB0* pArg1, unsigned char nArg2)
{
    if (pArg1->p38 && pArg1->p10)
    {
        if (nArg2)
        {
            void* pLocal1 = pArg1->p38;
            return sub_0000000140640DC0(pLocal1, (Object_140640DC0*)pArg1->p10);
        }
        void* pLocal2 = pArg1->p38;
        return sub_0000000140640E20((Object_140640E20_1*)pLocal2, (Object_140640E20*)pArg1->p10);
    }
}

// 0x0000000143FCAD30
void* sub_0000000143FCAD30(Object_143FD1200* pArg1, Object_143FCAD30* pArg2, void* pArg3)
{
    sub_0000000143FD1200((Object_143FD1200*)((Object_143FD1200_inCAD30*)pArg1));
    ((Object_143FD1200_inCAD30*)pArg1)->p00 = g_00000001489D8468;
    sub_0000000143FD1140(&((Object_143FD1200_inCAD30*)pArg1)->n48);
    ((Object_143FD1200_inCAD30*)pArg1)->p60 = nullptr;
    ((Object_143FD1200_inCAD30*)pArg1)->p10 = pArg2;
    ((Object_143FD1200_inCAD30*)pArg1)->p30 = pArg3;
    Object_143FCAD30_2 tLocal3;
    sub_0000000140384160((Object_140384160*)(&tLocal3), sub_00000001404D02D0(StrGetStringByKey(blz::string_view((const char*)((const char*)(&((Object_143FD1200_inCAD30*)pArg1)->p10->n02))))));
    sub_0000000140387BE0(&((Object_143FD1200_inCAD30*)pArg1)->n18, sub_0000000140387BE0(&((Object_143FD1200_inCAD30*)pArg1)->n18, &tLocal3));
    ((Object_143FD1200_inCAD30*)pArg1)->n08 = 1;
    return ((Object_143FD1200_inCAD30*)pArg1);
}

typedef void (*Fn_143FCAE20)(void*, bool, bool, int);
struct Object_143FCAE20_1;
struct Object_143FCAE20_2;
struct Object_143FCAE20_3;
struct Object_143FCAE20_3
{
    char _unk0x00[0x10];
    Fn_143FCAE20 p10;                       // 0x10
};
struct Object_143FCAE20_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual int Slot13();
};
struct Object_143FCAE20_1
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x7];
    unsigned char n0A;                      // 0x0A
};
struct Object_143FCAE20
{
    Object_143FCAE20_3* p00;                // 0x00
    char _unk0x08[0x8];
    Object_143FCAE20_1* p10;                // 0x10
    char _unk0x18[0x10];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    void* p38;                              // 0x38
    char _unk0x40[0x8];
    unsigned char n48;                      // 0x48
};
extern unsigned char g_00000001489DA384;   // 0x00000001489DA384
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs its types are the ones of the function below
bool sub_0000000143FCE0F0(void*, void*);   // 0x0000000143FCE0F0
struct Interface_143FCAE20
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(unsigned char nArg1, unsigned char nArg2, int nArg3);
};

// 0x0000000143FCAE20
void sub_0000000143FCAE20(Object_143FCAE20* pArg1, unsigned char nArg2)
{
    if (!pArg1->p38 || !pArg1->p10)
    {
        LogWrite((char const*)"RuleDetailListEntry_Subcategory", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsListEntry.cpp", 270, (char const*)"Tried to refresh checkbox state when entry is not initialized yet");
        return;
    }
    long long nLocal1 = (long long)sub_0000000143FBDAF0(&pArg1->n48);
    if ((unsigned long long)nLocal1 < 1)
    {
        LogWrite((char const*)"RuleDetailListEntry_Subcategory", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsListEntry.cpp", 277, (char const*)"Failed to refresh checkbox, Subcategory %s has no child items", &pArg1->p10->n02);
        return;
    }
    int nLocal2;
    sub_0000000143FD1050(&nLocal2, g_00000001489DA384);
    for (int nLocal3 = 0; (unsigned long long)(long long)nLocal3 < nLocal1; ++nLocal3)
    {
        void* pLocal4;
        if (Byte(sub_0000000143F20AA0((pLocal4 = &pArg1->n48, sub_0000000143FD1570(pLocal4, (void*)(long long)nLocal3)))) == Byte(3))
            continue;
        if (pArg1->p10->n0A && sub_00000001406461D0(pArg1->p38))
        {
            void* pLocal5 = pArg1->p38;
            void* pLocal6 = &pArg1->n48;
            Object_143FCAE20_2* pLocal7 = (Object_143FCAE20_2*)sub_0000000143FD1570(pLocal6, (void*)(long long)nLocal3);
            int nLocal8 = pLocal7->Slot13();
            if (!sub_00000001406412E0(pLocal5, nLocal8))
                continue;
        }
        if (!sub_0000000143FD15E0(&nLocal2))
        {
            void* pLocal9 = &pArg1->n48;
            bool bLocal10 = sub_0000000143F20A80(sub_0000000143FD1570(pLocal9, (void*)(long long)nLocal3));
            sub_0000000143FCE090(&nLocal2, &bLocal10);
        }
        else
        {
            void* pLocal11 = &pArg1->n48;
            bool bLocal12 = sub_0000000143F20A80(sub_0000000143FD1570(pLocal11, (void*)(long long)nLocal3));
            if (sub_0000000143FCE0F0(&bLocal12, &nLocal2))
            {
                unsigned char nLocal13 = 2;
                sub_0000000143FCE090(&nLocal2, &nLocal13);
                break;
            }
        }
    }
    if (sub_0000000143FD15E0(&nLocal2) && Byte(*(unsigned char*)sub_0000000143FD4250(&nLocal2)) != Byte(pArg1->n28))
    {
        ((Interface_143FCAE20*)pArg1)->vf2(*(unsigned char*)sub_0000000143FD4250(&nLocal2), nArg2, 0);
    }
    sub_0000000143FD1370(&nLocal2);
}

// 0x0000000143FCB120
void sub_0000000143FCB120(Object_143FCB120* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n48;
    Object_143FCB120_1* pLocal2 = (Object_143FCB120_1*)sub_0000000143FD3580(pLocal1);
    for (Object_143FCB120_1* pLocal3 = (Object_143FCB120_1*)sub_0000000143FD3670(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_143FCB120_1* pLocal4 = pLocal2;
        if (Byte(sub_0000000143F20AA0(pLocal4)) != Byte(3))
            sub_0000000143FD1EC0(pArg2, pLocal4);
    }
    sub_0000000143FB8D30(pArg2);
}

// 0x0000000143FCB1C0
void* sub_0000000143FCB1C0(Object_143FCB1C0* pArg1, unsigned short nArg2)
{
#line 335 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsListEntry.cpp"
    BC_ASSERT_TEXT((void*)(unsigned long long)(unsigned int)nArg2 < sub_0000000143FBDAF0(&pArg1->n48), "index < m_childItems.size()");
    void* pLocal1 = &pArg1->n48;
    return sub_0000000143FD1570(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2);
}

// 0x0000000143FCB250
void sub_0000000143FCB250(Object_143FCB250* pArg1)
{
    if (pArg1->p10)
    {
        void* pLocal1 = &pArg1->n48;
        sub_0000000143FBCFB0(pLocal1, (void*)&static_cast<const sub_0000000143FCA380_Arg&>(sub_0000000143FCA380_Arg(pArg1->p10, pArg1)));
        ++pArg1->n60;
    }
}

// 0x0000000143FCB2E0
void sub_0000000143FCB2E0(void* pArg1, unsigned int nArg2)
{
    unsigned int nLocal1 = 0;
    for (; nLocal1 < nArg2; ++nLocal1)
    {
        sub_0000000143FCB250((Object_143FCB250*)pArg1);
    }
}

// 0x0000000143FCB330
void sub_0000000143FCB330(Object_143FD2330* pArg1, void* pArg2)
{
    bool bLocal1 = sub_0000000143FD2330((Object_143FD2330*)((Object_143FD2330_inCB330*)pArg1));
    Object_143FCB330 tLocal2;
    sub_0000000143FD38D0(pArg2, &tLocal2, &bLocal1);
    Object_143FCB330_1 tLocal3;
    if (sub_0000000143FD1520(&tLocal2, sub_0000000143FD35C0(pArg2, &tLocal3)))
    {
        sub_0000000143FCB9C0((Object_143FCB9C0*)((Object_143FD2330_inCB330*)pArg1), &((Object_143FCB330_2*)sub_0000000143FD1600(&tLocal2))->n08);
        return;
    }
    if (Byte(sub_0000000143FD2330((Object_143FD2330*)((Object_143FD2330_inCB330*)pArg1))) == Byte(37))
    {
        Object_143FCB330_3 tLocal4;
        Object_143FCB330_3* pLocal5 = &tLocal4;
        Object_143FD2330_inCB330* pLocal6 = ((Object_143FD2330_inCB330*)pArg1);
        void* pLocal7 = (void*)sub_0000000143FCBD10;
        void* pLocal8 = sub_0000000143FD04A0(pLocal5, &pLocal7, &pLocal6, g_00000001489DA382, g_00000001489DA383);
        void* pLocal9 = sub_0000000143FD3670(&((Object_143FD2330_inCB330*)pArg1)->n48);
        void* pLocal10 = sub_0000000143FD3580(&((Object_143FD2330_inCB330*)pArg1)->n48);
        sub_0000000143FD0A80(pLocal10, pLocal9, pLocal8);
    }
    else if (Byte(sub_0000000143FD2330((Object_143FD2330*)((Object_143FD2330_inCB330*)pArg1))) == Byte(45))
    {
        Object_143FCB330_4 tLocal11;
        Object_143FCB330_4* pLocal12 = &tLocal11;
        Object_143FD2330_inCB330* pLocal13 = ((Object_143FD2330_inCB330*)pArg1);
        void* pLocal14 = (void*)((bool(*)(void*, void*, void*))sub_0000000143FCBE40);
        void* pLocal15 = sub_0000000143FD04A0(pLocal12, &pLocal14, &pLocal13, g_00000001489DA382, g_00000001489DA383);
        void* pLocal16 = sub_0000000143FD3670(&((Object_143FD2330_inCB330*)pArg1)->n48);
        void* pLocal17 = sub_0000000143FD3580(&((Object_143FD2330_inCB330*)pArg1)->n48);
        sub_0000000143FD0A80(pLocal17, pLocal16, pLocal15);
        sub_0000000143FCB2E0(((Object_143FD2330_inCB330*)pArg1), (unsigned int)7);
    }
    else if (Byte(sub_0000000143FD2330((Object_143FD2330*)((Object_143FD2330_inCB330*)pArg1))) == Byte(43))
    {
        Object_143FCB330_5 tLocal18;
        Object_143FCB330_5* pLocal19 = &tLocal18;
        Object_143FD2330_inCB330* pLocal20 = ((Object_143FD2330_inCB330*)pArg1);
        void* pLocal21 = (void*)((bool(*)(void*, void*, void*))sub_0000000143FCBF80);
        void* pLocal22 = sub_0000000143FD04A0(pLocal19, &pLocal21, &pLocal20, g_00000001489DA382, g_00000001489DA383);
        void* pLocal23 = sub_0000000143FD3670(&((Object_143FD2330_inCB330*)pArg1)->n48);
        void* pLocal24 = sub_0000000143FD3580(&((Object_143FD2330_inCB330*)pArg1)->n48);
        sub_0000000143FD0A80(pLocal24, pLocal23, pLocal22);
        sub_0000000143FCB2E0(((Object_143FD2330_inCB330*)pArg1), (unsigned int)3);
    }
    else
    {
        void* pLocal25 = sub_0000000143F25270(((Object_143FD2330_inCB330*)pArg1));
        Object_143FD2330_inCB330** pLocal26 = (Object_143FD2330_inCB330**)(&pLocal25);
        if (*pLocal26 && (Byte(sub_0000000143FD2330((Object_143FD2330*)(*pLocal26))) == Byte(1) || Byte(sub_0000000143FD2330((Object_143FD2330*)(*pLocal26))) == Byte(14)))
        {
            Object_143FCB330_6 tLocal27;
            Object_143FCB330_6* pLocal28 = &tLocal27;
            Object_143FD2330_inCB330* pLocal29 = ((Object_143FD2330_inCB330*)pArg1);
            void* pLocal30 = (void*)((bool(*)(void*, void*, void*))sub_0000000143FCC0C0);
            void* pLocal31 = sub_0000000143FD04A0(pLocal28, &pLocal30, &pLocal29, g_00000001489DA382, g_00000001489DA383);
            void* pLocal32 = sub_0000000143FD3670(&((Object_143FD2330_inCB330*)pArg1)->n48);
            void* pLocal33 = sub_0000000143FD3580(&((Object_143FD2330_inCB330*)pArg1)->n48);
            sub_0000000143FD0A80(pLocal33, pLocal32, pLocal31);
        }
    }
    if (Byte(sub_0000000143FD2330((Object_143FD2330*)((Object_143FD2330_inCB330*)pArg1))) == Byte(37) || Byte(sub_0000000143FD2330((Object_143FD2330*)((Object_143FD2330_inCB330*)pArg1))) == Byte(44) || Byte(sub_0000000143FD2330((Object_143FD2330*)((Object_143FD2330_inCB330*)pArg1))) == Byte(45) || Byte(sub_0000000143FD2330((Object_143FD2330*)((Object_143FD2330_inCB330*)pArg1))) == Byte(43))
    {
        unsigned long long nLocal34 = (unsigned long long)(unsigned int)sub_0000000143F25190((Object_143F25190*)((Object_143FD2330_inCB330*)pArg1));
        if ((unsigned long long)(long long)sub_0000000143FBDAF0(&((Object_143FD2330_inCB330*)pArg1)->n48) % nLocal34)
        {
            LogWrite((void*)((char const*)"LootFilter"), 4, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsListEntry.cpp"), 416, (void*)((char const*)"Cannot post-sort uneven data. Using default sorting for category %s instead."), sub_0000000140396840(sub_0000000143F20AC0(((Object_143FD2330_inCB330*)pArg1))));
            return;
        }
        Object_143FCB330_7 tLocal35;
        sub_0000000143FB84A0(&tLocal35, &((Object_143FD2330_inCB330*)pArg1)->n48);
        unsigned long long nLocal36 = (unsigned long long)(long long)sub_0000000143FBDAF0(&((Object_143FD2330_inCB330*)pArg1)->n48) / nLocal34;
        unsigned long long nLocal37 = 0;
        for (unsigned long long nLocal38 = 0; nLocal38 < nLocal34; ++nLocal38)
        {
            for (unsigned long long nLocal39 = 0; nLocal39 < nLocal36; ++nLocal39)
            {
                unsigned long long nLocal40 = nLocal39 * nLocal34 + nLocal38;
#line 433 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsListEntry.cpp"
                BC_ASSERT_TEXT(nLocal40 < (unsigned long long)sub_0000000143FBDAF0(&((Object_143FD2330_inCB330*)pArg1)->n48) && nLocal37 < (unsigned long long)sub_0000000143FBDAF0(&tLocal35), "newIndex < m_childItems.size() && i < unsortedItems.size()");
                void* pLocal41 = sub_0000000143FD1570(&tLocal35, (void*)nLocal37);
                void* pLocal42 = &((Object_143FD2330_inCB330*)pArg1)->n48;
                sub_0000000143FD1440((Object_143FD1440*)(sub_0000000143FD1570(pLocal42, (void*)nLocal40)), (Object_143FD1440_1*)pLocal41);
                ++nLocal37;
            }
        }
        sub_0000000143F31840(&tLocal35);
    }
}

// 0x0000000143FCB9C0
void sub_0000000143FCB9C0(Object_143FCB9C0* pArg1, void* pArg2)
{
    if (sub_00000001403C2DA0(pArg2))
    {
        LogWrite("LootFilter", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsListEntry.cpp", 446, "Category %s was supplied an empty item order override. Using default order from data table.", sub_0000000140396840(sub_0000000143F20AC0(pArg1)));
        return;
    }
    unsigned long long nLocal1 = 0;
    for (; (void*)nLocal1 < (char*)sub_00000001403B8000(pArg2) - 1; ++nLocal1)
    {
        if ((void*)nLocal1 >= sub_0000000143FBDAF0(&pArg1->n48))
        {
            LogWrite("LootFilter", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsListEntry.cpp", 454, "Category %s has too many items in its item override list", sub_0000000140396840(sub_0000000143F20AC0(pArg1)));
            return;
        }
        void* pLocal2 = sub_00000001403B6430(pArg2, (void*)nLocal1);
        Object_143FCB9C0_1 tLocal3;
        ((sub_00000001403C03E0_Pair*)pLocal2)->Make(&tLocal3);
        if (sub_0000000140C613B0(&tLocal3))
        {
            void* pLocal4 = &pArg1->n48;
            Object_143FCB9C0_2 tLocal6;
            void* pLocal5 = sub_0000000143FCA380((Object_143FCA380*)(&tLocal6), pArg1->p10, pArg1);
            void* pLocal7 = (Object_143FCB9C0_3*)sub_0000000143FD3580(&pArg1->n48) + (nLocal1);
            sub_0000000143FD3BB0((Object_143FD3BB0**)pLocal4, (Object_143FD3BB0*)pLocal7, pLocal5);
            ((sub_0000000143FCA1F0_Arg*)(&tLocal6))->sub_0000000143FCA1F0_Arg::~sub_0000000143FCA1F0_Arg();
            ++pArg1->n60;
            continue;
        }
        int nLocal8;
        sub_0000000143FC9FA0(sub_0000000140396840(&tLocal3), &nLocal8);
        void* pLocal10;
        void* pLocal9 = ((Object_143FCB9C0_4*)sub_0000000143FD0D50(&pLocal10, &nLocal8))->p00;
        void* pLocal11 = pLocal9;
        void* pLocal12 = sub_0000000143FD3670(&pArg1->n48);
        void* pLocal13 = sub_0000000143FD3580(&pArg1->n48);
        void* pLocal14 = sub_0000000143FD0700((Object_143FD0700*)pLocal13, (Object_143FD0700*)pLocal12, pLocal11);
        if (pLocal14 != sub_0000000143FD3670(&pArg1->n48))
        {
            sub_0000000143FD0990((Object_143FCB9C0_3*)sub_0000000143FD3580(&pArg1->n48) + (nLocal1), pLocal14);
        }
        else
        {
            void* pLocal15 = sub_0000000140396840(&tLocal3);
            void* pLocal16 = sub_0000000140396840(sub_0000000143F20AC0(pArg1));
            LogWrite("LootFilter", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsListEntry.cpp", 489, "Item Order Override for Category %s has invalid item code: %s", pLocal16, pLocal15);
        }
    }
}

// 0x0000000143FCBD10
bool sub_0000000143FCBD10(void* pArg1, Object_143FCBD10* pArg2, Object_143FCBD10_2* pArg3)
{
    void* pLocal1 = pArg2->Slot10();
    Object_143FCBD10_1** pLocal2 = (Object_143FCBD10_1**)(&pLocal1);
    void* pLocal3 = pArg3->Slot10();
    Object_143FCBD10_3** pLocal4 = (Object_143FCBD10_3**)(&pLocal3);
#line 498 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsListEntry.cpp"
    BC_ASSERT_TEXT(*pLocal2 && *pLocal4, "lhsItemStats && rhsItemStats");
    if ((*pLocal2)->n12E != (*pLocal4)->n12E)
        return (*pLocal2)->n12E < (*pLocal4)->n12E;
    else
        return (*pLocal2)->nE8 < (*pLocal4)->nE8;
}

// 0x0000000143FCBE40
bool sub_0000000143FCBE40(void* pArg1, Object_143FCBE40* pArg2, Object_143FCBE40_2* pArg3)
{
    void* pLocal1 = pArg2->Slot10();
    Object_143FCBE40_1** pLocal2 = (Object_143FCBE40_1**)(&pLocal1);
    void* pLocal3 = pArg3->Slot10();
    Object_143FCBE40_3** pLocal4 = (Object_143FCBE40_3**)(&pLocal3);
#line 517 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsListEntry.cpp"
    BC_ASSERT_TEXT(*pLocal2 && *pLocal4, "lhsItemStats && rhsItemStats");
    if ((*pLocal2)->n130 != (*pLocal4)->n130)
        return (*pLocal2)->n130 < (*pLocal4)->n130;
    else
        return (*pLocal2)->n12E < (*pLocal4)->n12E;
}

// 0x0000000143FCBF80
bool sub_0000000143FCBF80(void* pArg1, Object_143FCBF80* pArg2, Object_143FCBF80_2* pArg3)
{
    void* pLocal1 = pArg2->Slot10();
    Object_143FCBF80_1** pLocal2 = (Object_143FCBF80_1**)(&pLocal1);
    void* pLocal3 = pArg3->Slot10();
    Object_143FCBF80_3** pLocal4 = (Object_143FCBF80_3**)(&pLocal3);
#line 535 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsListEntry.cpp"
    BC_ASSERT_TEXT(*pLocal2 && *pLocal4, "lhsItemStats && rhsItemStats");
    if ((*pLocal2)->n10C != (*pLocal4)->n10C)
        return (*pLocal2)->n10C < (*pLocal4)->n10C;
    else
        return (*pLocal2)->nFC < (*pLocal4)->nFC;
}

// 0x0000000143FCC0C0
bool sub_0000000143FCC0C0(Object_143FD2330* pArg1, Object_143FCC0C0* pArg2, Object_143FCC0C0_2* pArg3)
{
    void* pLocal1 = pArg2->Slot10();
    Object_143FCC0C0_1** pLocal2 = (Object_143FCC0C0_1**)(&pLocal1);
    void* pLocal3 = pArg3->Slot10();
    Object_143FCC0C0_3** pLocal4 = (Object_143FCC0C0_3**)(&pLocal3);
#line 552 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsListEntry.cpp"
    BC_ASSERT_TEXT(*pLocal2 && *pLocal4, "lhsItemStats && rhsItemStats");
    if (Byte(sub_0000000143FD2330(pArg1)) == Byte(26) && (*pLocal2)->n12E != (*pLocal4)->n12E && ((*pLocal2)->n12E == 38 || (*pLocal4)->n12E == 38))
        return (*pLocal2)->n12E != 38;
    if (sub_0000000143FD2380(pArg2) != sub_0000000143FD2380(pArg3))
        return sub_0000000143FD2380(pArg2) < sub_0000000143FD2380(pArg3);
    else if ((*pLocal2)->n84 == (*pLocal4)->n84)
        return pArg2->Slot13() < pArg3->Slot13();
    else
        return (*pLocal2)->n84 < (*pLocal4)->n84;
}

// 0x0000000143FCC320
unsigned short sub_0000000143FCC320(Object_143FD2330* pArg1)
{
    unsigned short nLocal1 = 0;
    unsigned short nLocal2 = ((unsigned short(*)(void*))sub_00000001403A6640)(sub_0000000143F26540(sub_00000001406FA4C0(((Object_143FD2330_inCC320*)pArg1)->p38)));
    if (Byte(sub_0000000143F20A80(((Object_143FD2330_inCC320*)pArg1))) == Byte(1) && Byte(sub_0000000143FD2330((Object_143FD2330*)((Object_143FD2330_inCC320*)pArg1))) != Byte(26))
    {
        nLocal1 = ((unsigned short(*)(void*))sub_00000001403A6640)((void*)((long long)((Object_143FD2330_inCC320*)pArg1)->Slot8() - ((Object_143FD2330_inCC320*)pArg1)->n60));
        if (((Object_143FD2330_inCC320*)pArg1)->p38 && sub_0000000143F25430(((Object_143FD2330_inCC320*)pArg1)))
        {
            short nLocal3 = 3;
            if (nLocal2 > 0 && nLocal2 < 3)
                nLocal1 = (unsigned short)(nLocal1 * nLocal2 / 3);
        }
    }
    else if (Byte(sub_0000000143F20A80(((Object_143FD2330_inCC320*)pArg1))) != Byte(0))
    {
        void* pLocal4 = &((Object_143FD2330_inCC320*)pArg1)->n48;
        Object_143FCC320* pLocal5 = (Object_143FCC320*)sub_0000000143FD35A0(pLocal4);
        for (Object_143FCC320* pLocal6 = (Object_143FCC320*)sub_0000000143FD3690(pLocal4); pLocal5 != pLocal6; ++pLocal5)
        {
            Object_143FCC320* pLocal7 = pLocal5;
            if (Byte(sub_0000000143F20A80(pLocal7)) == Byte(1))
            {
                sub_00000001406FA4C0_Object* pLocal8;
                int nLocal9;
                if (sub_0000000143F25430(((Object_143FD2330_inCC320*)pArg1)) && nLocal2 > 0 && !(pLocal8 = ((Object_143FD2330_inCC320*)pArg1)->p38, (nLocal9 = pLocal7->Slot13(), sub_00000001406412E0(pLocal8, nLocal9))))
                    continue;
                ++nLocal1;
            }
        }
    }
    return nLocal1;
}

// 0x0000000143FCC4E0
void* sub_0000000143FCC4E0(Object_143FD1200* pArg1, Object_143FCC4E0* pArg2)
{
    sub_0000000143FD1200((Object_143FD1200*)((Object_143FD1200_inCC4E0*)pArg1));
    ((Object_143FD1200_inCC4E0*)pArg1)->p00 = g_00000001489D8510;
    sub_0000000143FD0FB0(&((Object_143FD1200_inCC4E0*)pArg1)->n48);
    ((Object_143FD1200_inCC4E0*)pArg1)->p10 = pArg2;
    Object_143FCC4E0_2 tLocal3;
    sub_0000000140384160((Object_140384160*)(&tLocal3), sub_00000001404D02D0(StrGetStringByKey(blz::string_view((const char*)((const char*)(&((Object_143FD1200_inCC4E0*)pArg1)->p10->n02))))));
    sub_0000000140387BE0(&((Object_143FD1200_inCC4E0*)pArg1)->n18, sub_0000000140387BE0(&((Object_143FD1200_inCC4E0*)pArg1)->n18, &tLocal3));
    ((Object_143FD1200_inCC4E0*)pArg1)->n08 = 0;
    return ((Object_143FD1200_inCC4E0*)pArg1);
}

// 0x0000000143FCC5B0
void sub_0000000143FCC5B0(Object_143FCC5B0* pArg1, unsigned char nArg2)
{
    void* pLocal1 = &pArg1->n48;
    void* pLocal2;
    sub_0000000143FBC4F0(pLocal1, &pLocal2);
    void* pLocal3 = &pArg1->n48;
    void* pLocal4;
    if (sub_0000000143FD14D0(&pLocal2, sub_0000000143FBC870(pLocal3, &pLocal4)))
        return;
    unsigned char nLocal5 = sub_0000000143F20A80(&((Object_143FCC5B0_1*)sub_0000000143FD1630(&pLocal2))->n08);
    void* pLocal6;
    void* pLocal7;
    do
    {
        bool bLocal8 = sub_0000000143F20A80(&((Object_143FCC5B0_2*)sub_0000000143FD1630(&pLocal2))->n08);
        if (Byte(nLocal5) != Byte(bLocal8))
        {
            nLocal5 = 2;
            break;
        }
        sub_0000000143FB92B0(&pLocal2);
        pLocal7 = &pArg1->n48;
    } while (sub_0000000143FB90A0(&pLocal2, sub_0000000143FBC870(pLocal7, &pLocal6)));
    if (Byte(pArg1->n28) != Byte(nLocal5))
        pArg1->Slot2(*(bool*)&nLocal5, 0, 0);
}

// 0x0000000143FCC6D0
void sub_0000000143FCC6D0(Object_143FCC6D0_1* pArg1, void* pArg2)
{
#line 678 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsListEntry.cpp"
    BC_ASSERT_TEXT((E8)(unsigned char)sub_0000000140A3EEB0((Object_140A3EEB0*)pArg2, GetGlobalInitParams().gameVersion) == (E8)(unsigned char)sub_0000000143FD2330((Object_143FD2330*)pArg1), "catDetails.GetParentUICategory(GetGlobalInitParams().gameVersion) == GetCategory()");
    void* pLocal1 = &pArg1->n48;
    Object_143FCC6D0_2 tLocal3;
    void* pLocal2 = sub_0000000143FCAD30((Object_143FD1200*)(&tLocal3), (Object_143FCAD30*)pArg2, pArg1);
    unsigned char nLocal4 = (unsigned char)sub_0000000140646110(pArg2);
    Object_143FCC6D0_3 tLocal5;
    sub_0000000143FD0550(pLocal1, &tLocal5, &nLocal4, pLocal2);
    sub_0000000143F319F0(&tLocal3);
}

// 0x0000000143FCC7B0
void sub_0000000143FCC7B0(Object_143FCC7B0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n48;
    bool bLocal2 = sub_0000000140646110(pArg3);
    void* pLocal3;
    sub_0000000143FD3A30(pLocal1, &pLocal3, &bLocal2);
    void* pLocal4 = &pArg1->n48;
    Object_143FCC7B0_1 tLocal5;
#line 685 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsListEntry.cpp"
    if (BC_VERIFY_TEXT(sub_0000000143FB90A0(&pLocal3, sub_0000000143FBC870(pLocal4, &tLocal5)), "it != m_childCategories.end()"))
    {
        Object_143FCC7B0_2* pLocal6 = (Object_143FCC7B0_2*)(&((Object_143FCC7B0_3*)sub_0000000143FD1630(&pLocal3))->n08);
        pLocal6->Slot14(pArg2, pArg3);
    }
}

// 0x0000000143FCC8A0
void sub_0000000143FCC8A0(Object_143FCC8A0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n48;
    void* pLocal2;
    sub_0000000143FBC4F0(pLocal1, &pLocal2);
    void* pLocal3;
    sub_0000000143FBC870(pLocal1, &pLocal3);
    for (; sub_0000000143FB90A0(&pLocal2, &pLocal3); sub_0000000143FB92B0(&pLocal2))
    {
        Object_143FCC8A0_1* pLocal4 = (Object_143FCC8A0_1*)sub_0000000143FB9200(&pLocal2);
        sub_0000000143FD1EC0(pArg2, &pLocal4->n08);
    }
    sub_0000000143FB8D30(pArg2);
}

// 0x0000000143FCC940
void sub_0000000143FCC940(Object_143FCC940_1* pArg1, void* pArg2)
{
    Object_143FCC940 tLocal1;
    sub_0000000140989FB0(&tLocal1);
    void* pLocal2 = &pArg1->n48;
    void* pLocal3;
    sub_0000000143FBC4F0(pLocal2, &pLocal3);
    void* pLocal4;
    sub_0000000143FBC870(pLocal2, &pLocal4);
    for (; sub_0000000143FB90A0(&pLocal3, &pLocal4); sub_0000000143FB92B0(&pLocal3))
    {
        Object_143FCC940_2* pLocal5 = (Object_143FCC940_2*)sub_0000000143FB9200(&pLocal3);
        if (((Interface_143FCC940*)(&pLocal5->p08))->vf8())
        {
            void* pLocal6 = &pLocal5->p08;
            ((void (*)(void*, void*))pLocal5->p08->p80)(pLocal6, pArg2);
        }
        else
        {
            sub_0000000143FBD120(&tLocal1, &pLocal5->n00);
        }
    }
    void* pLocal7 = &tLocal1;
    unsigned long long nLocal8 = (unsigned long long)sub_0000000143FB23C0(pLocal7);
    void* pLocal9 = sub_0000000143FB2710(pLocal7);
    for (; (void*)nLocal8 != pLocal9; ++nLocal8)
    {
        void* pLocal10 = (void*)nLocal8;
        void* pLocal11 = &pArg1->n48;
        sub_0000000143FD3830(pLocal11, pLocal10);
    }
    sub_000000014098AA80(&tLocal1);
}

// 0x0000000143FCCAD0
unsigned short sub_0000000143FCCAD0(Object_143FCCAD0* pArg1)
{
    unsigned short nLocal1 = 0;
    if (Byte(sub_0000000143F20A80(pArg1)) != Byte(0))
    {
        void* pLocal2 = &pArg1->n48;
        void* pLocal3;
        sub_0000000143FD3540(pLocal2, &pLocal3);
        void* pLocal4;
        sub_0000000143FD3630(pLocal2, &pLocal4);
        for (; sub_0000000143FB90A0(&pLocal3, &pLocal4); sub_0000000143FD16F0(&pLocal3))
        {
            Object_143FCCAD0_1* pLocal5 = (Object_143FCCAD0_1*)sub_0000000143FD16D0(&pLocal3);
            void* pLocal6 = &pLocal5->n08;
            nLocal1 += sub_0000000143FCC320((Object_143FD2330*)pLocal6);
        }
    }
    return nLocal1;
}

typedef void (*Fn_143FCCB90)(void*, void*);
struct Object_143FCCB90_1;
struct Object_143FCCB90_2;
struct Object_143FCCB90_3;
struct Object_143FCCB90_4;
struct Object_143FCCB90_4
{
    void* _unk0x00[5];
};
struct Object_143FCCB90_3
{
    char _unk0x00[0x78];
    Fn_143FCCB90 p78;                       // 0x78
};
struct Object_143FCCB90_2
{
    char _unk0x00[0x8];
    Object_143FCCB90_3* p08;                // 0x08
};
struct Object_143FCCB90_1
{
    unsigned char n00;                      // 0x00
};
struct Object_143FCCB90
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Value_143FCCB90
{
    Value_143FCCB90(unsigned char);   // 0x0000000143FCDC80
    Value_143FCCB90(const Value_143FCCB90&);
    void* _unk0x00[5];
};
struct Interface_143FCCB90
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
    virtual void vf15(Value_143FCCB90 tArg1);
};

// 0x0000000143FCCB90
void sub_0000000143FCCB90(Object_143FCCB90* pArg1)
{
    if (sub_0000000143F25430(pArg1))
    {
        Object_143FCCB90_1 tLocal1 = {};
        void* pLocal2 = &pArg1->n48;
        void* pLocal3;
        sub_0000000143FBC4F0(pLocal2, &pLocal3);
        void* pLocal4;
        sub_0000000143FBC870(pLocal2, &pLocal4);
        for (; sub_0000000143FB90A0(&pLocal3, &pLocal4); sub_0000000143FB92B0(&pLocal3))
        {
            Object_143FCCB90_2* pLocal5 = (Object_143FCCB90_2*)sub_0000000143FB9200(&pLocal3);
            if (sub_0000000143F25430(&pLocal5->p08))
            {
                ((Interface_143FCCB90*)&pLocal5->p08)->vf15(Value_143FCCB90(tLocal1.n00));
            }
        }
    }
}

// 0x0000000143FCE0F0
unsigned char sub_0000000143FCE0F0(unsigned char* pArg1, void* pArg2)
{
    return (unsigned char)(sub_0000000143FD15E0(pArg2) ? Byte(*pArg1) != Byte(*(unsigned char*)sub_0000000143FD1660(pArg2)) ? 1 : 0 : 1);
}

// 0x0000000143FCEA90
void sub_0000000143FCEA90(D2LootFilterRuleStrc* pArg1, D2LootFilterRuleStrc* pArg2, long long nArg3, void* pArg4)
{
    int nLocal1 = 32;
    while (pArg2 - pArg1 > 32 && nArg3 > 0)
    {
        D2LootFilterRuleStrc* pLocal2 = pArg1;
        D2LootFilterRuleStrc* pLocal3 = (D2LootFilterRuleStrc*)((char*)pArg2 - 88);
        D2LootFilterRuleStrc* pLocal4 = pLocal2;
        D2LootFilterRuleStrc* pLocal5 = pLocal3;
        D2LootFilterRuleStrc* pLocal6 = pLocal2;
        D2LootFilterRuleStrc* pLocal7 = pLocal3;
        Object_143FCEA90_1 tLocal8;
        Object_143FCEA90_1* pLocal9 = &tLocal8;
        void* pLocal10 = sub_0000000143FCF460(pArg1, pArg2, sub_0000000143FD0E60(pLocal9, pArg4));
        sub_0000000143FD0AE0(pLocal10, pLocal3);
        for (;;)
        {
            Object_143FCEA90_2 tLocal11;
            Object_143FCEA90_2* pLocal12 = &tLocal11;
            if (sub_0000000143FCE9F0(((Object_143FD0E60_This*)pLocal12)->Object_143FD0E60(pArg4), pLocal4, pLocal3))
            {
                ++pLocal4;
                continue;
            }
            Object_143FCEA90_3* pLocal13;
            do
            {
                --pLocal5;
                Object_143FCEA90_3 tLocal14;
                pLocal13 = &tLocal14;
            } while (sub_0000000143FCE9F0(sub_0000000143FD0E60(pLocal13, pArg4), pLocal3, pLocal5) && pLocal5 != pLocal2);
            if (pLocal4 >= pLocal5)
                break;
            sub_0000000143FD0AE0(pLocal4, pLocal5);
            Object_143FCEA90_4 tLocal15;
            Object_143FCEA90_4* pLocal16 = &tLocal15;
            Object_143FCEA90_5 tLocal17;
            Object_143FCEA90_5* pLocal18;
            if (!sub_0000000143FCE9F0(sub_0000000143FD0E60(pLocal16, pArg4), pLocal4, pLocal3) && !sub_0000000143FCE9F0((pLocal18 = &tLocal17, sub_0000000143FD0E60(pLocal18, pArg4)), pLocal3, pLocal4))
            {
                D2LootFilterRuleStrc* pLocal19 = pLocal6;
                ++pLocal6;
                sub_0000000143FD0AE0(pLocal19, pLocal4);
            }
            Object_143FCEA90_6 tLocal20;
            Object_143FCEA90_6* pLocal21 = &tLocal20;
            Object_143FCEA90_7 tLocal22;
            Object_143FCEA90_7* pLocal23;
            if (!sub_0000000143FCE9F0(sub_0000000143FD0E60(pLocal21, pArg4), pLocal3, pLocal5) && !sub_0000000143FCE9F0((pLocal23 = &tLocal22, sub_0000000143FD0E60(pLocal23, pArg4)), pLocal5, pLocal3))
            {
                --pLocal7;
                sub_0000000143FD0AE0(pLocal5, pLocal7);
            }
            ++pLocal4;
        }
        sub_0000000143FD0AE0(pLocal4, pLocal3);
        pLocal5 = (D2LootFilterRuleStrc*)((char*)pLocal4 - 88);
        ++pLocal4;
        for (D2LootFilterRuleStrc* pLocal24 = pLocal2; pLocal24 + 1 < pLocal6; ++pLocal24, --pLocal5)
        {
            sub_0000000143FD0AE0(pLocal24, pLocal5);
        }
        for (D2LootFilterRuleStrc* pLocal25 = (D2LootFilterRuleStrc*)((char*)pLocal3 - 88); pLocal25 > pLocal7; --pLocal25, ++pLocal4)
        {
            sub_0000000143FD0AE0(pLocal4, pLocal25);
        }
        nArg3 >>= 1;
        Object_143FCEA90_8 tLocal26;
        Object_143FCEA90_8* pLocal27 = &tLocal26;
        sub_0000000143FCEA90(pLocal2, pLocal5 + 1, nArg3, sub_0000000143FD0E60(pLocal27, pArg4));
        pArg1 = pLocal4;
        pArg2 = pLocal3 + 1;
    }
    if (pArg2 - pArg1 > 32)
    {
        Object_143FCEA90_9 tLocal28;
        Object_143FCEA90_9* pLocal29 = &tLocal28;
        sub_0000000143FCFF70(pArg1, pArg2, sub_0000000143FD0E60(pLocal29, pArg4));
        return;
    }
    if (pArg2 > pArg1)
    {
        Object_143FCEA90_10 tLocal30;
        Object_143FCEA90_10* pLocal31 = &tLocal30;
        sub_0000000143FCF0D0(pArg1, pArg2, sub_0000000143FD0E60(pLocal31, pArg4));
    }
}

// 0x0000000143FCF0D0
void sub_0000000143FCF0D0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_143FCF0D0* pLocal1 = (Object_143FCF0D0*)pArg1;
    pLocal1 = (Object_143FCF0D0*)(&pLocal1->n58);
    for (; pLocal1 != pArg2; pLocal1 = (Object_143FCF0D0*)(&pLocal1->n58))
    {
        void* pLocal2 = pLocal1;
        Object_143FCF0D0_1 tLocal3;
        sub_0000000143FB8AC0((Object_143FB8AC0*)(&tLocal3), (Object_143FB8AC0_1*)sub_0000000143FD0290(pLocal1));
        void* pLocal4;
        Object_143FCF0D0_2 tLocal5;
        while (pLocal2 != pArg1 && (pLocal4 = &tLocal5, sub_0000000143FCE9F0(sub_0000000143FD0E60(pLocal4, pArg3), &tLocal3, &((Object_143FCF0D0_3*)((char*)pLocal2 - 88))->n00)))
        {
            sub_0000000143FD1440((Object_143FD1440*)pLocal2, (Object_143FD1440_1*)sub_0000000143FD0290((char*)pLocal2 - 88));
            pLocal2 = (char*)pLocal2 - 88;
        }
        sub_0000000143FD1440((Object_143FD1440*)pLocal2, (Object_143FD1440_1*)sub_0000000143FD0290(&tLocal3));
        ((sub_0000000143FCA1F0_Arg*)(&tLocal3))->sub_0000000143FCA1F0_Arg::~sub_0000000143FCA1F0_Arg();
    }
}

// 0x0000000143FCF460
void* sub_0000000143FCF460(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &((Object_143FCF460*)pArg1)[(long long)((char*)pArg2 - (char*)pArg1) / 88 / 2].n00;
    pArg2 = (char*)pArg2 - 88;
    unsigned long long nLocal2 = ((long long)((char*)pArg2 - (char*)pArg1) / 88 + 1) / 8;
    void* pLocal3 = sub_0000000143FCF250(pArg1, &((Object_143FCF460*)pArg1)[nLocal2], &((Object_143FCF460*)pArg1)[(nLocal2 << 1)], Object_143FD0E60(pArg3));
    void* pLocal4 = sub_0000000143FCF250(&((Object_143FCF460_1*)((char*)pLocal1 - nLocal2 * 88))->n00, pLocal1, &((Object_143FCF460_2*)pLocal1)[nLocal2], Object_143FD0E60(pArg3));
    void* pLocal5 = sub_0000000143FCF250(&((Object_143FCF460_3*)((char*)pArg2 - (nLocal2 << 1) * 88))->n00, (char*)pArg2 - nLocal2 * 88, pArg2, Object_143FD0E60(pArg3));
    return sub_0000000143FCF250(pLocal3, pLocal4, pLocal5, Object_143FD0E60(pArg3));
}

// 0x0000000143FCF700
void* sub_0000000143FCF700(Object_143FCF700* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        if (!sub_0000000143FCE170(pArg5, &pArg1[nLocal1], pArg4))
            break;
        sub_0000000143FD1440((Object_143FD1440*)(&pArg1[nArg3]), (Object_143FD1440_1*)(sub_0000000143FD0290(&pArg1[nLocal1])));
        nArg3 = nLocal1;
    }
    return sub_0000000143FD1440((Object_143FD1440*)(&pArg1[nArg3]), (Object_143FD1440_1*)(sub_0000000143FD0290(pArg4)));
}

// 0x0000000143FCFCB0
void* sub_0000000143FCFCB0(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_0000000143FCE170(pArg5, &((Object_143FCFCB0*)pArg1)[nLocal2], &((Object_143FCFCB0*)pArg1)[(nLocal2 - 1)]))
        {
            --nLocal2;
        }
        sub_0000000143FD1440((Object_143FD1440*)(&((Object_143FCFCB0*)pArg1)[nArg2]), (Object_143FD1440_1*)sub_0000000143FD0290(&((Object_143FCFCB0*)pArg1)[nLocal2]));
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        sub_0000000143FD1440((Object_143FD1440*)(&((Object_143FCFCB0*)pArg1)[nArg2]), (Object_143FD1440_1*)sub_0000000143FD0290(&((Object_143FCFCB0*)pArg1)[(nLocal2 - 1)]));
        nArg2 = nLocal2 - 1;
    }
    Object_143FCFCB0_1 tLocal4;
    void* pLocal3 = &tLocal4;
    void* pLocal5 = sub_0000000143FD0E60(pLocal3, pArg5);
    void* pLocal6 = sub_0000000143FD0290(pArg4);
    return sub_0000000143FCF700((Object_143FCF700*)pArg1, (long long)pLocal1, nArg2, pLocal6, pLocal5);
}

// 0x0000000143FD0010
void sub_0000000143FD0010(Object_143FD0010* pArg1, Object_143FD0010* pArg2, void* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        Object_143FD0010_1 tLocal3;
        sub_0000000143FB8AC0((Object_143FB8AC0*)(&tLocal3), (Object_143FB8AC0_1*)(sub_0000000143FD0290(&pArg1[nLocal2])));
        Object_143FD0010_2 tLocal4;
        Object_143FD0010_2* pLocal5 = &tLocal4;
        void* pLocal6 = sub_0000000143FD0E60(pLocal5, pArg3);
        void* pLocal7 = sub_0000000143FD0290(&tLocal3);
        ((void*(*)(void*, void*, void*, void*, void*))sub_0000000143FCFCB0)(pArg1, (void*)nLocal2, (void*)nLocal1, pLocal7, pLocal6);
        if (nLocal2 == 0)
        {
            sub_0000000143FB8F90(&tLocal3);
            break;
        }
        --nLocal2;
        sub_0000000143FB8F90(&tLocal3);
    }
}

// 0x0000000143FD02B0
void sub_0000000143FD02B0(Object_143FD02B0* pArg1, Object_143FD02B0* pArg2, void* pArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        Object_143FD02B0_1 tLocal1;
        sub_0000000143FB8AC0((Object_143FB8AC0*)(&tLocal1), (Object_143FB8AC0_1*)(sub_0000000143FD0290(pArg2)));
        sub_0000000143FD1440((Object_143FD1440*)pArg2, (Object_143FD1440_1*)(sub_0000000143FD0290(pArg1)));
        Object_143FD02B0_2 tLocal2;
        Object_143FD02B0_2* pLocal3 = &tLocal2;
        void* pLocal4 = sub_0000000143FD0E60(pLocal3, pArg3);
        void* pLocal5 = sub_0000000143FD0290(&tLocal1);
        ((void*(*)(void*, void*, void*, void*, void*))sub_0000000143FCFCB0)(pArg1, nullptr, (void*)(pArg2 - pArg1), pLocal5, pLocal4);
        sub_0000000143FB8F90(&tLocal1);
    }
}

// 0x0000000143FD0410
void sub_0000000143FD0410(D2LootFilterRuleStrc* pFirst, D2LootFilterRuleStrc* pLast, D2LootFilterRuleLess tPred)
{
    ((void(*)(D2LootFilterRuleStrc*, D2LootFilterRuleStrc*, long long, D2LootFilterRuleLess))sub_0000000143FCEA90)(pFirst, pLast, pLast - pFirst, tPred);
}

// 0x0000000143FD0550
void* sub_0000000143FD0550(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000143F2FBE0(&nLocal2, sub_0000000143F32B10(pArg1, &nLocal1));
    Object_143FD0550* pLocal3 = (Object_143FD0550*)sub_0000000143FBC340(&nLocal2, (void*)1);
    void* pLocal4 = operator new(144, pLocal3);
    void* pLocal5 = sub_0000000143FD07D0(pArg4);
    void* pLocal6 = sub_0000000140472BF0(pArg3);
    sub_0000000143FCDF20(pLocal4, pLocal6, pLocal5);
    Object_143FD0550_1 tLocal7;
    sub_0000000143FD30F0(pArg1, &tLocal7, &pLocal3->n20);
    if (tLocal7.p08)
    {
        sub_0000000143FD2D60(pArg1, tLocal7.p00, tLocal7.p08, pLocal3);
        unsigned char nLocal8 = 1;
        void* pLocal9;
        sub_0000000143FCDE50(pArg2, sub_0000000143FB83E0(&pLocal9, pLocal3), &nLocal8);
        return pArg2;
    }
    else
    {
        sub_0000000143F331C0(pArg1, pLocal3);
        unsigned char nLocal10 = 0;
        Object_143FD0550_2 tLocal11;
        sub_0000000143FCDE50(pArg2, sub_0000000143FB83E0(&tLocal11, tLocal7.p00), &nLocal10);
        return pArg2;
    }
}

// 0x0000000143FD0700
static void* sub_0000000143FD0700(Object_143FD0700* pArg1, Object_143FD0700* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_0000000143FD1C60((int**)(&pArg3), (Object_143FD1C60*)pArg1))
            break;
    }
    return pArg1;
}

// 0x0000000143FD0A00
void* sub_0000000143FD0A00(void* pArg1, void* pArg2, void* pArg3)
{
    while (pArg1 != pArg2)
    {
        pArg2 = (char*)pArg2 - 88;
        pArg3 = (char*)pArg3 - 88;
        sub_0000000143FD1440((Object_143FD1440*)pArg3, (Object_143FD1440_1*)(sub_0000000143FB7D70(pArg2)));
    }
    return pArg3;
}

// 0x0000000143FD0AE0
void sub_0000000143FD0AE0(void* pArg1, void* pArg2)
{
    Object_143FD0AE0 tLocal1;
    sub_0000000143FB8AC0((Object_143FB8AC0*)(&tLocal1), (Object_143FB8AC0_1*)(sub_0000000143FD0290(pArg1)));
    sub_0000000143FD1440((Object_143FD1440*)pArg1, (Object_143FD1440_1*)(sub_0000000143FD0290(pArg2)));
    sub_0000000143FD1440((Object_143FD1440*)pArg2, (Object_143FD1440_1*)(sub_0000000143FD0290(&tLocal1)));
    sub_0000000143FB8F90(&tLocal1);
}

// 0x0000000143FD0C70
static void* sub_0000000143FD0C70(Object_143FD0C70* pArg1, unsigned char* pArg2, unsigned char* pArg3, unsigned char* pArg4, unsigned char* pArg5, void** pArg6, unsigned char* pArg7)
{
    pArg1->n00 = *pArg2;
    pArg1->n01 = *pArg3;
    pArg1->n02 = *pArg4;
    pArg1->n03 = *pArg5;
    pArg1->p08 = *pArg6;
    pArg1->n10 = *pArg7;
    return pArg1;
}

// 0x0000000143FD1170
void* sub_0000000143FD1170(Object_143FD1170* pArg1)
{
    pArg1->p00 = g_00000001489D8288;
    pArg1->n08 = 0;
    pArg1->p10 = 0;
    sub_00000001403841B0((Object_1403841B0*)(&pArg1->n18));
    pArg1->n28 = 0;
    pArg1->p30 = 0;
    pArg1->p38 = 0;
    return pArg1;
}

// 0x0000000143FD1200
void* sub_0000000143FD1200(Object_143FD1200* pArg1)
{
    sub_0000000143FD1170((Object_143FD1170*)pArg1);
    pArg1->p00 = g_00000001489D8398;
    pArg1->n40 = 0;
    return pArg1;
}

// 0x0000000143FD1390
void* sub_0000000143FD1390(Object_143FD1390* pArg1, Object_143FD1390_1* pArg2)
{
    pArg1->n08 = pArg2->n08;
    pArg1->p10 = pArg2->p10;
    sub_0000000140387BE0(&pArg1->n18, &pArg2->n18);
    pArg1->n28 = pArg2->n28;
    pArg1->p30 = pArg2->p30;
    pArg1->p38 = pArg2->p38;
    return pArg1;
}

// 0x0000000143FD1440
void* sub_0000000143FD1440(Object_143FD1440* pArg1, Object_143FD1440_1* pArg2)
{
    sub_0000000143FD1390((Object_143FD1390*)pArg1, (Object_143FD1390_1*)pArg2);
    pArg1->p40 = pArg2->p40;
    pArg1->n48 = pArg2->n48;
    pArg1->n4C = pArg2->n4C;
    pArg1->n50 = pArg2->n50;
    return pArg1;
}

// 0x0000000143FD1900
void sub_0000000143FD1900(Object_143FD1900* pArg1, Object_143FD2430* pArg2)
{
    if (pArg1->p08 && Byte(pArg1->n10) == Byte(2) && Byte(sub_0000000143F20A80(((Object_143FD2430_inD1900*)pArg2))) == Byte(1))
    {
        void* pLocal1 = pArg1->p08;
        sub_0000000143FD2500((Object_143FD2500*)pLocal1, ((Object_143FD2430_inD1900*)pArg2));
    }
    bool bLocal2 = pArg1->n03 ? ((bool(*)(void*))sub_0000000143FCA160)(((Object_143FD2430_inD1900*)pArg2)) : true;
    if (!bLocal2)
        return;
    if (pArg1->n00)
        ((Object_143FD2430_inD1900*)pArg2)->Slot2(*(bool*)&pArg1->n02, 0, pArg1->p08);
    if (pArg1->n01)
    {
        bool bLocal3 = Byte(pArg1->n02) == Byte(2) ? sub_0000000143FD2430((Object_143FD2430*)((Object_143FD2430_inD1900*)pArg2)) : false;
        ((Object_143FD2430_inD1900*)pArg2)->Slot3(bLocal3);
    }
}

// 0x0000000143FD1B30
void sub_0000000143FD1B30(void* pArg1, Object_143FD1B30* pArg2)
{
    if (!((bool(*)(void*))sub_0000000143FCA160)(pArg2))
        pArg2->Slot3(0);
}

// 0x0000000143FD1C60
static bool sub_0000000143FD1C60(int** pArg1, Object_143FD1C60* pArg2)
{
    void* pLocal1 = pArg2->Slot10();
    Object_143FD1C60_1** pLocal2 = (Object_143FD1C60_1**)(&pLocal1);
    if (*pLocal2)
        return (*pLocal2)->n80 == **pArg1;
    return false;
}

// 0x0000000143FD1CF0
void sub_0000000143FD1CF0(void** pArg1, Object_143FD1CF0* pArg2)
{
    pArg2->Slot1(*pArg1, 0);
}

// 0x0000000143FD2330
bool sub_0000000143FD2330(Object_143FD2330* pArg1)
{
    return pArg1->p10 ? sub_0000000140646110(pArg1->p10) : false;
}

// 0x0000000143FD2430
bool sub_0000000143FD2430(Object_143FD2430* pArg1)
{
    return Byte(pArg1->n28) == Byte(1);
}

// 0x0000000143FD2500
void sub_0000000143FD2500(Object_143FD2500* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n18;
    void* pLocal2 = pArg2;
    sub_0000000143FBCD10(pLocal1, &pLocal2);
}

// 0x0000000143FD3BB0
void* sub_0000000143FD3BB0(Object_143FD3BB0** pArg1, Object_143FD3BB0* pArg2, void* pArg3)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_143FD3BB0_1 tLocal2;
    ((void*(*)(void*, void*, void*, void*))sub_0000000143FD3CA0)(pArg1, &tLocal2, pArg2, (void*)1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        void* pLocal5 = sub_0000000143FB7D70(pArg3);
        sub_0000000143FB6FD0(tLocal2.p08, pLocal5, nLocal4);
    }
    else
        sub_0000000143FD1440((Object_143FD1440*)(tLocal2.p00), (Object_143FD1440_1*)(sub_0000000143FB7D70(pArg3)));
    return &(*pArg1)[nLocal1];
}

// 0x0000000143FD3CA0
void* sub_0000000143FD3CA0(Object_143FD3CA0_1* pArg1, Object_143FD3CA0_2* pArg2, Object_143FD3CA0* pArg3, long long nArg4)
{
    Object_143FD3CA0* pLocal1 = pArg3;
    long long nLocal2 = pLocal1 - pArg1->p00;
    unsigned long long nLocal3 = pArg1->n08;
    pArg1->n08 += nArg4;
    Object_143FD3CA0_2 tLocal4;
    if (nLocal3 + nArg4 <= (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
    {
        if (nLocal2 + nArg4 < nLocal3)
        {
            unsigned char nLocal5;
            sub_0000000143FB71D0((void*)((long long)(&pArg1->p00[nLocal3]) - nArg4 * 88), &pArg1->p00[nLocal3], &pArg1->p00[nLocal3], nLocal5);
            sub_0000000143FD0A00(pLocal1, (void*)((long long)(&pArg1->p00[nLocal3]) - nArg4 * 88), &pArg1->p00[nLocal3]);
            tLocal4.p00 = pLocal1;
            tLocal4.p08 = &pLocal1[nArg4];
            tLocal4.p10 = &pLocal1[nArg4];
        }
        else
        {
            unsigned char nLocal6;
            sub_0000000143FB71D0(pLocal1, &pArg1->p00[nLocal3], &(&pArg1->p00[nLocal2])[nArg4], nLocal6);
            tLocal4.p00 = pLocal1;
            tLocal4.p08 = &pArg1->p00[nLocal3];
            tLocal4.p10 = &(&pArg1->p00[nLocal2])[nArg4];
        }
    }
    else
    {
        void* pLocal7 = sub_0000000143FBB660(pArg1, (void*)(nLocal3 + nArg4));
        unsigned char nLocal8;
        Object_143FD3CA0* pLocal9 = (Object_143FD3CA0*)sub_0000000143FB71D0(pArg1->p00, pLocal1, pLocal7, nLocal8);
        unsigned char nLocal10;
        sub_0000000143FB71D0(pLocal1, &pArg1->p00[nLocal3], &pLocal9[nArg4], nLocal10);
        unsigned char nLocal11;
        sub_0000000143F30270(pArg1->p00, &pArg1->p00[nLocal3], nLocal11);
        sub_0000000143F330B0(pArg1);
        sub_0000000143FBC0A0(pArg1, pLocal7);
        tLocal4.p00 = pLocal9;
        tLocal4.p08 = pLocal9;
        tLocal4.p10 = &pLocal9[nArg4];
    }
    *pArg2 = tLocal4;
    return pArg2;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143FD1660
