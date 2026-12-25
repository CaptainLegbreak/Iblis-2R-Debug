// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_1434FAA70;
struct Object_1434FAA70
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void sub_00000001434FD160(void*);   // 0x00000001434FD160
struct Member_1434FAA70_8
{
    Member_1434FAA70_8();   // 0x00000001434FA950
    ~Member_1434FAA70_8();   // 0x00000001434FB6C0
    char a00[8];
};
struct Class_1434FAA70
{
    Class_1434FAA70();
    char _pad0[0x8];
    Member_1434FAA70_8 m8;
};

// 0x00000001434FAA70
Class_1434FAA70::Class_1434FAA70()
    : m8()
{
    sub_00000001434FD160(((Object_1434FAA70*)this));
}
