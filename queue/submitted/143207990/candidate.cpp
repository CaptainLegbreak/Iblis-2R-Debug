// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143207990;
struct Object_143207990
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x1C4];
    unsigned short n1D0;                // 0x1D0
};


// 0x0000000143207990
int sub_0000000143207990(Object_143207990* pArg1)
{
    return pArg1 && pArg1->n08 & 8 ? pArg1->n1D0 : 0;
}
