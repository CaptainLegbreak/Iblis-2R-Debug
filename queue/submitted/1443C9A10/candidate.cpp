// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443C9A10;
struct Object_1443C9A10_1;
struct Object_1443C9A10_2;
struct Object_1443C9A10_3;
struct Object_1443C9A10_4;
struct Object_1443C9A10_5;
struct Object_1443C9A10
{
    char _unk0x00[0x1168];
    Object_1443C9A10_1* p1168;          // 0x1168
};
struct Object_1443C9A10_2
{
    char _unk0x00[0x9];
};
struct Object_1443C9A10_1
{
    char _unk0x00[0x24];
    Object_1443C9A10_2 a24[1];
};
struct Object_1443C9A10_3
{
    char _unk0x00[0x188];
    void* p188;                         // 0x188
};
struct Object_1443C9A10_5
{
    void* _unk0x00[5];
};
struct Object_1443C9A10_4
{
    char _unk0x00[0xA0];
    Object_1443C9A10_5 aA0[1];
};

bool sub_00000001443C9930(void*, void*);   // 0x00000001443C9930

// 0x00000001443C9A10
unsigned char sub_00000001443C9A10(Object_1443C9A10* pArg1, Object_1443C9A10_3* pArg2, void* pArg3, unsigned char nArg4)
{
    unsigned char nLocal1 = (unsigned char)sub_00000001443C9930(pArg3, &pArg1->p1168->a24[nArg4]);
    Object_1443C9A10_4* pLocal2 = (Object_1443C9A10_4*)pArg2->p188;
    if (pLocal2)
    {
        ++((int*)(&pLocal2->aA0[nArg4]))[nLocal1];
    }
    return (unsigned char)nLocal1;
}
