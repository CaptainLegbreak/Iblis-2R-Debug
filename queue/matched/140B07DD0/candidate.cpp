// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B07D00;
struct Object_140B07DD0;
struct Object_140B07DD0
{
    int _unk0x00[3];
};

extern Object_140B07D00 g_0000000145CF2150[];   // 0x0000000145CF2150
int sub_0000000140B08E50(unsigned int, unsigned int);   // 0x0000000140B08E50

// 0x0000000140B07DD0
int sub_0000000140B07DD0(unsigned int nArg1, unsigned int nArg2)
{
    int nLocal1 = sub_0000000140B08E50(nArg1, nArg2);
    return ((int*)((Object_140B07DD0*)g_0000000145CF2150 + nLocal1))[0];
}
