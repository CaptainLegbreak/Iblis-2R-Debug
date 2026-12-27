// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443B9CC0;
struct Object_1443B9CC0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};


extern int ss_size_lookup[];   // 0x0000000148A32AB8
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001443B9CC0
unsigned char sub_00000001443B9CC0(unsigned char nArg1, Object_1443B9CC0* pArg2)
{
    return (unsigned char)((unsigned char*)((short*)(ss_size_lookup + (nArg1)) + pArg2->n08))[pArg2->n0C];
}
