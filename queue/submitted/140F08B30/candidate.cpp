// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F08B30;
struct Object_140F08B30_1;
struct Object_140F08B30_2;
struct Object_140F08B30_3;
struct Object_140F08B30
{
    unsigned char n00;                  // 0x00
};
struct Object_140F08B30_1
{
    Object_140F08B30* p00;              // 0x00
    Object_140F08B30_3* p08;            // 0x08
};
struct Object_140F08B30_2
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
    char _unk0x18[0xD];
    unsigned char n25;                  // 0x25
};
struct Object_140F08B30_3
{
    char _unk0x00[0x58];
    int n58;                            // 0x58
};


// 0x0000000140F08B30
unsigned char sub_0000000140F08B30(Object_140F08B30_1* pArg1, Object_140F08B30_2* pArg2)
{
    int nLocal1;
    if (pArg1->p00->n00)
    {
        nLocal1 = pArg2->n25;
    }
    else
    {
        nLocal1 = pArg2->n14 == pArg1->p08->n58;
    }
    return (unsigned char)(*(unsigned char*)((char*)&nLocal1 + 0));
}
