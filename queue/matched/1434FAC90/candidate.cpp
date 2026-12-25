// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc
#include "intrin.h"

struct Object_1434FAC90;
struct Object_1434FAC90
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    unsigned char n24;                  // 0x24
    unsigned char n25;                  // 0x25
    char _unk0x26[0x102];
    void* p128;                         // 0x128
    int n130;                           // 0x130
    int n134;                           // 0x134
    unsigned char n138;                 // 0x138
    char _unk0x139[0x2F];
    void* p168;                         // 0x168
    unsigned char n170;                 // 0x170
    char _unk0x171[0x17];
    void* p188;                         // 0x188
    unsigned char n190;                 // 0x190
    unsigned char n191;                 // 0x191
    char _unk0x192[0x102];
    int n294;                           // 0x294
    void* p298;                         // 0x298
    void* p2A0;                         // 0x2A0
    int n2A8;                           // 0x2A8
    int n2AC;                           // 0x2AC
    void* p2B0;                         // 0x2B0
    void* p2B8;                         // 0x2B8
    void* p2C0;                         // 0x2C0
    void* p2C8;                         // 0x2C8
    void* p2D0;                         // 0x2D0
    void* p2D8;                         // 0x2D8
    int n2E0;                           // 0x2E0
    int n2E4;                           // 0x2E4
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
struct Base_1434FAC90
{
    Base_1434FAC90();   // 0x00000001434FA9E0
    ~Base_1434FAC90();   // 0x00000001434FB720
    char a00[16];
};
struct Member_1434FAC90_10
{
    Member_1434FAC90_10();   // 0x000000014033A4F0
    ~Member_1434FAC90_10();   // 0x000000014033AB80
    char a00[8];
};
struct Member_1434FAC90_18
{
    Member_1434FAC90_18();   // 0x000000014033A4F0
    ~Member_1434FAC90_18();   // 0x000000014033AB80
    char a00[8];
};
struct Member_1434FAC90_20
{
    Member_1434FAC90_20(int);   // 0x0000000141102A90
    char a00[4];
};
struct Zero_1434FAC90_25 { char a00[259]; };
struct Zero_1434FAC90_138 { char a00[44]; };
struct Member_1434FAC90_170
{
    Member_1434FAC90_170();   // 0x00000001434FAC60
    char a00[24];
};
struct Zero_1434FAC90_191 { char a00[259]; };
struct Class_1434FAC90 : Base_1434FAC90
{
    Class_1434FAC90();
    Member_1434FAC90_10 m10;
    Member_1434FAC90_18 m18;
    Member_1434FAC90_20 m20;
    unsigned char m24;
    Zero_1434FAC90_25 m25;
    void* m128;
    int m130;
    int m134;
    Zero_1434FAC90_138 m138;
    char _pad164[0x4];
    void* m168;
    Member_1434FAC90_170 m170;
    void* m188;
    unsigned char m190;
    Zero_1434FAC90_191 m191;
};

// 0x00000001434FAC90
Class_1434FAC90::Class_1434FAC90()
    : Base_1434FAC90(),
      m10(),
      m18(),
      m20(1),
      m24(*(unsigned char*)gszEmptyAssertText),
      m25(),
      m128(0),
      m130(0),
      m134(0),
      m138(),
      m168(0),
      m170(),
      m188(0),
      m190(*(unsigned char*)gszEmptyAssertText),
      m191()
{
    ((Object_1434FAC90*)this)->n294 = 0;
    ((Object_1434FAC90*)this)->p298 = 0;
    ((Object_1434FAC90*)this)->p2A0 = 0;
    ((Object_1434FAC90*)this)->n2A8 = 0;
    ((Object_1434FAC90*)this)->n2AC = 0;
    ((Object_1434FAC90*)this)->p2B0 = 0;
    ((Object_1434FAC90*)this)->p2B8 = 0;
    ((Object_1434FAC90*)this)->p2C0 = 0;
    ((Object_1434FAC90*)this)->p2C8 = 0;
    ((Object_1434FAC90*)this)->p2D0 = 0;
    ((Object_1434FAC90*)this)->p2D8 = 0;
    ((Object_1434FAC90*)this)->n2E0 = 0;
    ((Object_1434FAC90*)this)->n2E4 = 0;
}
