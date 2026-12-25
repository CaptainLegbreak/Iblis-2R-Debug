// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A021D0;
struct Object_141A021D0_1;
struct Object_141A021D0_2;
struct Object_141A021D0
{
    char _unk0x00[0x500];
    int n500;                           // 0x500
};
struct Object_141A021D0_1
{
    int _unk0x00[5];
};
struct Object_141A021D0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
};


// 0x0000000141A021D0
void* sub_0000000141A021D0(Object_141A021D0* pArg1)
{
    int nLocal2 = pArg1->n500 - 1;
    for (; nLocal2 >= 0; --nLocal2)
    {
        Object_141A021D0_2* pLocal1 = (Object_141A021D0_2*)(&((Object_141A021D0_1*)pArg1)[nLocal2]);
        if (pLocal1->n00 == 1 && !pLocal1->n10)
        {
            return pLocal1;
        }
    }
    return 0;
}
