// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F3F6D0;
struct Object_142F3F6D0_1;
struct First16 { char _bytes[16]; };   // the first member, set to 0 by the constructor
struct Object_142F3F6D0
{
    char _unk0x00[1];
};
struct Object_142F3F6D0_1
{
    First16 _m0;
    Object_142F3F6D0_1(float fArg2);
};


// 0x0000000142F3F6D0
Object_142F3F6D0_1::Object_142F3F6D0_1(float fArg2) : _m0()
{
    *(double*)((char*)this + 0) = (double)fArg2;
    *(unsigned short*)((char*)this + 14) = 534;
    return;
}
