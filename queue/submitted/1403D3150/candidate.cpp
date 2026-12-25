// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D3150;
struct Object_1403D3150_1;
struct First16 { char _bytes[16]; };   // the first member, set to 0 by the constructor
struct Object_1403D3150
{
    char _unk0x00[1];
};
struct Object_1403D3150_1
{
    First16 _m0;
    Object_1403D3150_1(int nArg2);
};


// 0x00000001403D3150
Object_1403D3150_1::Object_1403D3150_1(int nArg2) : _m0()
{
    *(long long*)((char*)this + 0) = (long long)nArg2;
    int nLocal1;
    if (nArg2 >= 0)
    {
        nLocal1 = 502;
    }
    else
    {
        nLocal1 = 182;
    }
    *(unsigned short*)((char*)this + 14) = *(unsigned short*)((char*)&nLocal1 + 0);
    return;
}
