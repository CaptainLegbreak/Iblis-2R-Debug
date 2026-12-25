// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F13950;
struct Object_140F13950_1;
struct Object_140F13950
{
    char _unk0x00[0x11];
    unsigned char n11;                  // 0x11
    char _unk0x12[0xE];
    unsigned char n20;                  // 0x20
};
struct Object_140F13950_1
{
    char _unk0x00[0x194];
    unsigned char n194;                 // 0x194
};


// 0x0000000140F13950
int sub_0000000140F13950(Object_140F13950* pArg1)
{
    if (pArg1->n11)
    {
        Object_140F13950_1* pLocal1 = (Object_140F13950_1*)(&pArg1->n20);
        return pLocal1->n194;
    }
    else
    {
        return 1;
    }
}
