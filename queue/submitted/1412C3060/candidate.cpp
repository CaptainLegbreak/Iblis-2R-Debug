// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1412C3060;
struct Object_1412C3060_1;
struct Object_1412C3060
{
    int _unk0x00[3];
};
struct Object_1412C3060_1
{
    char _unk0x00[0x4C];
    unsigned char n4C;                  // 0x4C
};

void sub_00000001412A3B10(void*, int);   // 0x00000001412A3B10
// iblis: differs the types here are placeholders, and the code is the same

extern Object_1412C3060 g_0000000145E394B8;   // 0x0000000145E394B8

// 0x00000001412C3060
void* Element_1411C7340(Object_1412C3060_1* pArg1)
{
    sub_00000001412A3B10(pArg1, 2);
    *(Object_1412C3060*)(&pArg1->n4C) = g_0000000145E394B8;
    return pArg1;
}
