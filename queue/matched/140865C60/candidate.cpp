// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140865C60;
struct Object_140865C60_1;
struct Object_140865C60
{
    char _unk0x00[0x90];
    Object_140865C60_1* p90;            // 0x90
};
struct Object_140865C60_1
{
    char _unk0x00[0x16];
    unsigned char n16;                  // 0x16
};


// 0x0000000140865C60
bool sub_0000000140865C60(Object_140865C60* pArg1)
{
    return pArg1->p90 && pArg1->p90->n16;
}
