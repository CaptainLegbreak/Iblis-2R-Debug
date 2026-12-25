// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D0C700;
struct Object_143D0C700
{
    char _unk0x00[0x108];
    unsigned char n108;                 // 0x108
};

bool sub_000000014197B870();   // 0x000000014197B870
bool sub_000000014197B8C0();   // 0x000000014197B8C0

// 0x0000000143D0C700
bool sub_0000000143D0C700(Object_143D0C700* pArg1)
{
    return !sub_000000014197B870() && !sub_000000014197B8C0() && pArg1->n108;
}
