// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143672C50;
struct Object_143672C50_1;
struct Object_143672C50_2;
struct Object_143672C50
{
    char _unk0x00[0xD8];
    Object_143672C50_1* pD8;            // 0xD8
    Object_143672C50_2* pE0;            // 0xE0
};
struct Object_143672C50_1
{
    char _unk0x00[0x18A];
    unsigned char n18A;                 // 0x18A
};
struct Object_143672C50_2
{
    char _unk0x00[0x18A];
    unsigned char n18A;                 // 0x18A
};


// 0x0000000143672C50
bool sub_0000000143672C50(Object_143672C50* pArg1)
{
    return ((pArg1->pD8 && pArg1->pD8->n18A) || (pArg1->pE0 && pArg1->pE0->n18A)) == false ? 0 : 1;
}
