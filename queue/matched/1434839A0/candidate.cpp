// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434839A0;
struct Object_1434839A0
{
    char _unk0x00[0x23324];
    int n23324;                         // 0x23324
    char _unk0x23328[0x8];
    int a23330[1];
};


// 0x00000001434839A0
char sub_00000001434839A0(Object_1434839A0* pArg1, int nArg2)
{
    return (char)(nArg2 != pArg1->n23324 && pArg1->a23330[nArg2 >> 5] == 1 ? true : false);
}
