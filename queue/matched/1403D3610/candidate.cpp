// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D3610;
struct Object_1403D3610_1;
struct First16 { char _bytes[16]; };   // the first member, set to 0 by the constructor
struct Object_1403D3610
{
    char _unk0x00[1];
};
struct Object_1403D3610_1
{
    First16 _m0;
    Object_1403D3610_1(long long nArg2);
};


// 0x00000001403D3610
Object_1403D3610_1::Object_1403D3610_1(long long nArg2) : _m0()
{
    *(long long*)((char*)this + 0) = nArg2;
    *(unsigned short*)((char*)this + 14) = 278;
    if (!(nArg2 & 0x8000000000000000ULL))
    {
        *(unsigned short*)((char*)this + 14) = (unsigned short)(*(unsigned short*)((char*)this + 14) | 128);
    }
    if (!(nArg2 & 0xFFFFFFFF00000000ULL))
    {
        *(unsigned short*)((char*)this + 14) = (unsigned short)(*(unsigned short*)((char*)this + 14) | 64);
    }
    if (!(nArg2 & 0xFFFFFFFF80000000ULL))
    {
        *(unsigned short*)((char*)this + 14) = (unsigned short)(*(unsigned short*)((char*)this + 14) | 32);
    }
    return;
}
