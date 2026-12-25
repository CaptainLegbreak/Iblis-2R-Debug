// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D31D0;
struct Object_1403D31D0_1;
struct First16 { char _bytes[16]; };   // the first member, set to 0 by the constructor
struct Object_1403D31D0
{
    char _unk0x00[1];
};
struct Object_1403D31D0_1
{
    First16 _m0;
    Object_1403D31D0_1(unsigned int nArg2);
};


// 0x00000001403D31D0
Object_1403D31D0_1::Object_1403D31D0_1(unsigned int nArg2) : _m0()
{
    *(long long*)((char*)this + 0) = (unsigned long long)nArg2;
    int nLocal1;
    if (nArg2 & 0x80000000)
    {
        nLocal1 = 470;
    }
    else
    {
        nLocal1 = 502;
    }
    *(unsigned short*)((char*)this + 14) = *(unsigned short*)((char*)&nLocal1 + 0);
    return;
}
