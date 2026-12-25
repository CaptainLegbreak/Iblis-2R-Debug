// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A43650;
struct Object_145A43650
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};


// 0x0000000145A43650
bool sub_0000000145A43650(Object_145A43650* pArg1)
{
    return !(pArg1->n08 << 24 >> 24) || pArg1->n08 << 24 >> 24 == 7;
}
