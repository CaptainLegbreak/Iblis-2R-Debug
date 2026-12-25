// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14158A110;
struct Object_14158A110_1;
struct Object_14158A110
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
};
struct Object_14158A110_1
{
    int n00;                            // 0x00
};


// 0x000000014158A110
bool sub_000000014158A110(Object_14158A110_1* pArg1, Object_14158A110* pArg2)
{
    return pArg2->n80 == pArg1->n00;
}
