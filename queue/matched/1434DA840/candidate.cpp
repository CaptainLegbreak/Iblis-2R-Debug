// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419B3F20;
struct Object_1434DA840;
struct Object_1434DA840
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x11F];
    unsigned char n120;                 // 0x120
    char _unk0x121[0x7];
    unsigned char n128;                 // 0x128
    char _unk0x129[0x7];
    unsigned char n130;                 // 0x130
    char _unk0x131[0x27];
    unsigned char n158;                 // 0x158
    char _unk0x159[0x1F];
    unsigned char n178;                 // 0x178
    char _unk0x179[0x7];
    unsigned char n180;                 // 0x180
    char _unk0x181[0x1F];
    unsigned char n1A0;                 // 0x1A0
    char _unk0x1A1[0x1F];
    unsigned char n1C0;                 // 0x1C0
};
struct Member_1434DA840_0
{
    Member_1434DA840_0();   // 0x00000001419B3F20
    ~Member_1434DA840_0();   // 0x00000001419B5190
    char a00[288];
};
struct Member_1434DA840_128
{
    Member_1434DA840_128();   // 0x00000001434D44A0
    ~Member_1434DA840_128();   // 0x00000001434DBB10
    char a00[8];
};
struct Member_1434DA840_130
{
    Member_1434DA840_130();   // 0x00000001434DA430
    ~Member_1434DA840_130();   // 0x00000001434DB900
    char a00[40];
};
struct Member_1434DA840_158
{
    Member_1434DA840_158();   // 0x00000001434DA630
    ~Member_1434DA840_158();   // 0x00000001434DBB80
    char a00[32];
};
struct Member_1434DA840_178
{
    Member_1434DA840_178();   // 0x00000001416FA020
    ~Member_1434DA840_178();   // 0x00000001416FA4B0
    char a00[8];
};
struct Member_1434DA840_180
{
    Member_1434DA840_180();   // 0x00000001434DA5E0
    ~Member_1434DA840_180();   // 0x00000001434DBB60
    char a00[32];
};
struct Member_1434DA840_1A0
{
    Member_1434DA840_1A0();   // 0x00000001434DA680
    ~Member_1434DA840_1A0();   // 0x00000001434DBBA0
    char a00[32];
};
struct Member_1434DA840_1C0
{
    Member_1434DA840_1C0();   // 0x000000014033A4F0
    ~Member_1434DA840_1C0();   // 0x0000000000000001
    char a00[8];
};
struct Class_1434DA840
{
    Class_1434DA840();
    Member_1434DA840_0 m0;
    unsigned char m120;
    char _pad121[0x7];
    Member_1434DA840_128 m128;
    Member_1434DA840_130 m130;
    Member_1434DA840_158 m158;
    Member_1434DA840_178 m178;
    Member_1434DA840_180 m180;
    Member_1434DA840_1A0 m1A0;
    Member_1434DA840_1C0 m1C0;
};

// 0x00000001434DA840
Class_1434DA840::Class_1434DA840()
    : m0(),
      m120(0),
      m128(),
      m130(),
      m158(),
      m178(),
      m180(),
      m1A0(),
      m1C0()
{

}
