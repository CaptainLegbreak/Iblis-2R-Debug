// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc
#include "intrin.h"

struct Object_1434FAFD0;
struct Object_1434FAFD0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x3];
    unsigned char n1C;                  // 0x1C
    unsigned char n1D;                  // 0x1D
    char _unk0x1E[0x102];
    void* p120;                         // 0x120
    void* p128;                         // 0x128
    void* p130;                         // 0x130
    unsigned char n138;                 // 0x138
    char _unk0x139[0x23];
    unsigned char n15C;                 // 0x15C
    char _unk0x15D[0x13];
    void* p170;                         // 0x170
    int n178;                           // 0x178
    int n17C;                           // 0x17C
    int n180;                           // 0x180
    int n184;                           // 0x184
    void* p188;                         // 0x188
    int n190;                           // 0x190
    int n194;                           // 0x194
    void* p198;                         // 0x198
    int n1A0;                           // 0x1A0
    int n1A4;                           // 0x1A4
    int n1A8;                           // 0x1A8
    int n1AC;                           // 0x1AC
    int n1B0;                           // 0x1B0
    int n1B4;                           // 0x1B4
    int n1B8;                           // 0x1B8
    int n1BC;                           // 0x1BC
    unsigned char n1C0;                 // 0x1C0
    char _unk0x1C1[0x57];
    unsigned char n218;                 // 0x218
    char _unk0x219[0xF];
    void* p228;                         // 0x228
    int n230;                           // 0x230
    int n234;                           // 0x234
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
struct Base_1434FAFD0
{
    Base_1434FAFD0();   // 0x00000001434FAA10
    ~Base_1434FAFD0();   // 0x00000001434FB750
    char a00[16];
};
struct Member_1434FAFD0_10
{
    Member_1434FAFD0_10();   // 0x000000014033A4F0
    ~Member_1434FAFD0_10();   // 0x000000014033AB80
    char a00[8];
};
struct Member_1434FAFD0_18
{
    Member_1434FAFD0_18(int);   // 0x0000000141102A90
    char a00[4];
};
struct Zero_1434FAFD0_1D { char a00[259]; };
struct Zero_1434FAFD0_138 { char a00[36]; };
struct Member_1434FAFD0_15C
{
    Member_1434FAFD0_15C();   // 0x000000014350A170
    char a00[20];
};
struct Zero_1434FAFD0_1C0 { char a00[88]; };
struct Member_1434FAFD0_218
{
    Member_1434FAFD0_218();   // 0x000000014350A170
    char a00[8];
};
struct Class_1434FAFD0 : Base_1434FAFD0
{
    Class_1434FAFD0();
    Member_1434FAFD0_10 m10;
    Member_1434FAFD0_18 m18;
    unsigned char m1C;
    Zero_1434FAFD0_1D m1D;
    void* m120;
    void* m128;
    void* m130;
    Zero_1434FAFD0_138 m138;
    Member_1434FAFD0_15C m15C;
    void* m170;
    int m178;
    int m17C;
    int m180;
    int m184;
    void* m188;
    int m190;
    int m194;
    void* m198;
    int m1A0;
    int m1A4;
    int m1A8;
    int m1AC;
    int m1B0;
    int m1B4;
    int m1B8;
    int m1BC;
    Zero_1434FAFD0_1C0 m1C0;
    Member_1434FAFD0_218 m218;
};

// 0x00000001434FAFD0
Class_1434FAFD0::Class_1434FAFD0()
    : Base_1434FAFD0(),
      m10(),
      m18(1),
      m1C(*(unsigned char*)gszEmptyAssertText),
      m1D(),
      m120(0),
      m128(0),
      m130(0),
      m138(),
      m15C(),
      m170(0),
      m178(0),
      m17C(0),
      m180(0),
      m184(0),
      m188(0),
      m190(0),
      m194(0),
      m198(0),
      m1A0(0),
      m1A4(0),
      m1A8(0),
      m1AC(0),
      m1B0(1),
      m1B4(0),
      m1B8(0),
      m1BC(1),
      m1C0(),
      m218()
{
    ((Object_1434FAFD0*)this)->p228 = 0;
    ((Object_1434FAFD0*)this)->n230 = 0;
    ((Object_1434FAFD0*)this)->n234 = 0;
}
