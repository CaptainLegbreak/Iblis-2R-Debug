// iblis: std:c++17
// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435267B0;
struct Object_1435267F0;
struct Object_1435267F0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x207];
    unsigned char n228;                 // 0x228
};
struct Member_1435267F0_0
{
    Member_1435267F0_0();   // 0x00000001435267B0
    ~Member_1435267F0_0();   // 0x0000000143526930
    char a00[32];
};
struct Member_1435267F0_20
{
    Member_1435267F0_20();   // 0x0000000143526850
    ~Member_1435267F0_20();   // 0x00000001435269B0
    char a00[520];
};
struct Member_1435267F0_228
{
    Member_1435267F0_228();   // 0x00000001435266D0
    ~Member_1435267F0_228();   // 0x0000000000000001
    char a00[8];
};
struct Class_1435267F0
{
    Class_1435267F0();
    Member_1435267F0_0 m0;
    Member_1435267F0_20 m20;
    Member_1435267F0_228 m228;
};

// 0x00000001435267F0
Class_1435267F0::Class_1435267F0()
    : m0(),
      m20(),
      m228()
{

}
