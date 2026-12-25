// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101EE40;
struct Object_14101EE40_1;
struct Object_14101EE40
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14101EE40_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};


// 0x000000014101EE40
bool sub_000000014101EE40(Object_14101EE40* pArg1, Object_14101EE40_1* pArg2)
{
    return pArg1->p08 == pArg2->p08;
}
