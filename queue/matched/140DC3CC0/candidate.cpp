// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DC3CC0;
struct Object_140DC3CC0_1;
struct Object_140DC3CC0_2;
struct Object_140DC3CC0_3;
struct Object_140DC3CC0_4;
struct Object_140DC3CC0
{
    int n00;                            // 0x00
};
struct Object_140DC3CC0_1
{
    Object_140DC3CC0* p00;              // 0x00
};
struct Object_140DC3CC0_2
{
    Object_140DC3CC0_1* p00;            // 0x00
    Object_140DC3CC0_4* p08;            // 0x08
};
#pragma pack(push, 1)
struct Object_140DC3CC0_3
{
    char _unk0x00[0x1];
    int n01;                            // 0x01
};
#pragma pack(pop)
struct Object_140DC3CC0_4
{
    Object_140DC3CC0_3* p00;            // 0x00
};


// 0x0000000140DC3CC0
bool sub_0000000140DC3CC0(Object_140DC3CC0_2* pArg1)
{
    return pArg1->p00->p00->n00 == pArg1->p08->p00->n01;
}
