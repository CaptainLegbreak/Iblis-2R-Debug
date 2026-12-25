// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143163190;
struct Object_143163190
{
    char _unk0x00[0x220];
    int n220;                           // 0x220
};

int sub_0000000142E80010(int, int);   // 0x0000000142E80010

// 0x0000000143163190
bool sub_0000000143163190(Object_143163190* pArg1, int nArg2)
{
    return sub_0000000142E80010(pArg1->n220, nArg2) != 0;
}
