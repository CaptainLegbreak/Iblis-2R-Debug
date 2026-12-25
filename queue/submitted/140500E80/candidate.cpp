// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140500E80;
struct Object_140500E80_1;
struct Object_140500E80
{
    char _unk0x00[0x2];
    short n02;                          // 0x02
};
struct Object_140500E80_1
{
    char _unk0x00[0x2];
    short n02;                          // 0x02
};


// 0x0000000140500E80
bool sub_0000000140500E80(void* pArg1, Object_140500E80* pArg2, Object_140500E80_1* pArg3)
{
    return pArg2->n02 < pArg3->n02;
}
