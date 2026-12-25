// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140865CB0;
struct Object_140865CB0_1;
struct Object_140865CB0
{
    char _unk0x00[0x90];
    Object_140865CB0_1* p90;            // 0x90
};
struct Object_140865CB0_1
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};


// 0x0000000140865CB0
bool sub_0000000140865CB0(Object_140865CB0* pArg1)
{
    return pArg1->p90 && pArg1->p90->n14;
}
