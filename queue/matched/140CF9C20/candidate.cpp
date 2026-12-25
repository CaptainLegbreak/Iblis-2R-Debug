// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140CF9C20;
struct Object_140CF9C20_1;
struct Object_140CF9C20_2;
struct Object_140CF9C20
{
    char _unk0x00[0x8];
    unsigned short n08;                 // 0x08
};
struct Object_140CF9C20_1
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_140CF9C20_2
{
    Object_140CF9C20_1* p00;            // 0x00
};


// 0x0000000140CF9C20
bool sub_0000000140CF9C20(Object_140CF9C20_2* pArg1, Object_140CF9C20* pArg2)
{
    return pArg2->n08 >= pArg1->p00->n04;
}
