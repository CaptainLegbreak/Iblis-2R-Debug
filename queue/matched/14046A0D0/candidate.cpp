// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140469850_1;
struct Object_14046A0D0;
struct Object_14046A0D0_1;
struct Object_14046A0D0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
};
struct Object_14046A0D0_1
{
    long long _unk0x00[48];
};

extern Object_140469850_1 g_0000000149D47080[];   // 0x0000000149D47080
extern int g_0000000149D4B888;   // 0x0000000149D4B888
extern int g_0000000149D4B88C;   // 0x0000000149D4B88C

// 0x000000014046A0D0
unsigned char DLIGHTMAP_IsCellBlocked(int nArg1, int nArg2)
{
    nArg1 = (nArg1 >> 3) - g_0000000149D4B888;
    if (nArg1 < 0)
    {
        return 1;
    }
    if (nArg1 >= 48)
    {
        return 1;
    }
    nArg2 = (nArg2 >> 3) - g_0000000149D4B88C;
    if (nArg2 < 0)
    {
        return 1;
    }
    if (nArg2 >= 48)
    {
        return 1;
    }
    return (unsigned char)((Object_14046A0D0*)((Object_14046A0D0_1*)g_0000000149D47080 + nArg2))[nArg1].n00;
}
