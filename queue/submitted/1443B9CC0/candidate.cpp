// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443B9CC0;
struct Object_1443B9CC0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};


// 0x00000001443B9CC0
unsigned char sub_00000001443B9CC0(unsigned char nArg1, Object_1443B9CC0* pArg2)
{
    return (unsigned char)((unsigned char*)((short*)((int*)(void*)"" + (nArg1)) + pArg2->n08))[pArg2->n0C];
}
