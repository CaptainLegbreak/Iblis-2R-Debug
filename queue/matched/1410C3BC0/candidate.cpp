// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1410C3BC0;
struct First8 { char _bytes[8]; };   // the first member, set to 0 by the constructor
struct Object_1410C3BC0
{
    First8 _m0;
    unsigned char n08;                  // 0x08
    Object_1410C3BC0();
};

void sub_0000000141108090(void*);   // 0x0000000141108090

// 0x00000001410C3BC0
Object_1410C3BC0::Object_1410C3BC0() : _m0()
{
    sub_0000000141108090(&this->n08);
    return;
}
