// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D3250;
struct Object_1403D3250_1;
struct First16 { char _bytes[16]; };   // the first member, set to 0 by the constructor
struct Object_1403D3250
{
    char _unk0x00[1];
};
struct Object_1403D3250_1
{
    First16 _m0;
    Object_1403D3250_1(double fArg2);
};


// 0x00000001403D3250
Object_1403D3250_1::Object_1403D3250_1(double fArg2) : _m0()
{
    *(double*)((char*)this + 0) = fArg2;
    *(unsigned short*)((char*)this + 14) = 534;
    return;
}
