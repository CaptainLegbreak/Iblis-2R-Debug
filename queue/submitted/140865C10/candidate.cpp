// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140865C10;
struct Object_140865C10_1;
struct Object_140865C10
{
    char _unk0x00[0x90];
    Object_140865C10_1* p90;            // 0x90
};
struct Object_140865C10_1
{
    char _unk0x00[0x15];
    unsigned char n15;                  // 0x15
};


// 0x0000000140865C10
bool sub_0000000140865C10(Object_140865C10* pArg1)
{
    return pArg1->p90 && pArg1->p90->n15;
}
