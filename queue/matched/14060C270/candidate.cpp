// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14060C270;
struct Object_14060C270_1;
struct Object_14060C270_2;
struct Object_14060C270
{
    int _unk0x00[3];
};
struct Object_14060C270_1
{
    char _unk0x00[0xC];
    float f0C;                          // 0x0C
};
struct Object_14060C270_2
{
    char _unk0x00[0xC];
    float f0C;                          // 0x0C
};


// 0x000000014060C270
void* sub_000000014060C270(Object_14060C270_1* pArg1, Object_14060C270_2* pArg2)
{
    *(Object_14060C270*)pArg1 = *(Object_14060C270*)pArg2;
    pArg1->f0C = pArg2->f0C;
    return pArg1;
}
