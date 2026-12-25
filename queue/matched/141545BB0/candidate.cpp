// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class S8 : signed char {};
struct Object_141545BB0;
struct Object_141545BB0
{
    char _unk0x00[0x318];
    char n318;                          // 0x318
    char _unk0x319[0x3];
    int n31C;                           // 0x31C
};

bool sub_0000000142E74BD0();   // 0x0000000142E74BD0

// 0x0000000141545BB0
bool sub_0000000141545BB0(Object_141545BB0* pArg1)
{
    return !pArg1->n31C && (S8)(unsigned char)sub_0000000142E74BD0() >= *(S8*)&pArg1->n318;
}
