// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E80E80;
struct Object_142E80E80
{
    char _unk0x00[0x1AF0];
    int n1AF0;                          // 0x1AF0
};

int sub_0000000142E80010(int, int);   // 0x0000000142E80010

// 0x0000000142E80E80
bool sub_0000000142E80E80(Object_142E80E80* pArg1, int nArg2)
{
    return sub_0000000142E80010(pArg1->n1AF0, nArg2) != 0;
}
