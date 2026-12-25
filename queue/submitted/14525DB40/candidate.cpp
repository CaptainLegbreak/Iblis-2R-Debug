// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14525DB40;
struct Object_14525DB40
{
    char _unk0x00[0x270];
    unsigned char n270;                 // 0x270
};

bool sub_00000001452503F0(void*);   // 0x00000001452503F0

namespace NetworkV1Impl {
// 0x000000014525DB40
bool HasTCPServerProxy(Object_14525DB40* pArg1)
{
    return sub_00000001452503F0(&pArg1->n270) != 0;
}
}
