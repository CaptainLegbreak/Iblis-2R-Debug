// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403C63D0;
struct Object_1403C63D0_1;
struct First16 { char _bytes[16]; };   // the first member, set to 0 by the constructor
struct Object_1403C63D0
{
    char _unk0x00[1];
};
struct Object_1403C63D0_1
{
    First16 _m0;
    Object_1403C63D0_1(unsigned char nArg2, void* pArg3);
};


// 0x00000001403C63D0
Object_1403C63D0_1::Object_1403C63D0_1(unsigned char nArg2, void* pArg3) : _m0()
{
    int nLocal1;
    if (nArg2)
    {
        nLocal1 = 10;
    }
    else
    {
        nLocal1 = 9;
    }
    *(unsigned short*)((char*)this + 14) = *(unsigned short*)((char*)&nLocal1 + 0);
    return;
}
