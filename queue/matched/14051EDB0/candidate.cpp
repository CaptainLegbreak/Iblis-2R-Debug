// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140523090;
struct Object_14051EDB0;
struct Object_14051EDB0
{
    char _unk0x00[0x1948];
    unsigned char n1948;                // 0x1948
};

unsigned char sub_0000000140523090(Object_140523090*, int, int, unsigned char);   // 0x0000000140523090

// 0x000000014051EDB0
void sub_000000014051EDB0(Object_14051EDB0* pArg1, int nArg2, int nArg3, unsigned char nArg4)
{
    if (pArg1->n1948 && nArg3 != -1)
    {
        sub_0000000140523090((Object_140523090*)pArg1, nArg2, nArg3, nArg4);
    }
}
