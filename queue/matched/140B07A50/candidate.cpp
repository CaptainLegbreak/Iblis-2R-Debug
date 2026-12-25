// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B07D00;
struct Object_140B07A50;
struct Object_140B07A50
{
    int _unk0x00[3];
};

extern Object_140B07D00 g_0000000145CF2150[];   // 0x0000000145CF2150
int sub_0000000140B08D40(int, int, int, int);   // 0x0000000140B08D40

// 0x0000000140B07A50
int sub_0000000140B07A50(int nArg1, int nArg2, int nArg3, int nArg4)
{
    int nLocal1 = sub_0000000140B08D40(nArg1, nArg2, nArg3, nArg4);
    return ((int*)((Object_140B07A50*)g_0000000145CF2150 + nLocal1))[0];
}
