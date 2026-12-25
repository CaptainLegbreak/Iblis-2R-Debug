// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142CC4C80;
struct Object_142CC4C80
{
    char _unk0x00[0x49];
    unsigned char n49;                  // 0x49
};

bool sub_0000000142E8ADF0();   // 0x0000000142E8ADF0

// 0x0000000142CC4C80
bool sub_0000000142CC4C80(Object_142CC4C80* pArg1)
{
    return sub_0000000142E8ADF0() || !pArg1->n49;
}
