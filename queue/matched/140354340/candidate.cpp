// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140354340;
struct Object_140354340_1;
struct First16 { char _bytes[16]; };   // the first member, set to 0 by the constructor
struct Object_140354340
{
    char _unk0x00[1];
};
struct Object_140354340_1
{
    First16 _m0;
    Object_140354340_1();
};


// 0x0000000140354340
Object_140354340_1::Object_140354340_1() : _m0()
{
    *(unsigned short*)((char*)this + 14) = 0;
    return;
}
