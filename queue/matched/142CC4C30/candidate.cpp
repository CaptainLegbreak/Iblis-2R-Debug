// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142CC4C30;
struct Object_142CC4C30
{
    char _unk0x00[0x39];
    unsigned char n39;                  // 0x39
};

bool sub_0000000142E8ADF0();   // 0x0000000142E8ADF0

// 0x0000000142CC4C30
bool sub_0000000142CC4C30(Object_142CC4C30* pArg1)
{
    return sub_0000000142E8ADF0() || !pArg1->n39;
}
