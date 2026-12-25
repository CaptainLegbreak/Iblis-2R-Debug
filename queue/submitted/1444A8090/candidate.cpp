// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443F1740;
struct Object_1444A8090;
struct Object_1444A8090_1;
struct Object_1444A8090_2;
struct Object_1444A8090_3;
struct Object_1444A8090
{
    unsigned short n00;                 // 0x00
};
struct Object_1444A8090_1
{
    unsigned short n00;                 // 0x00
};
struct Object_1444A8090_3
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_1444A8090_2
{
    Object_1444A8090_3 a00[1];
};

extern Object_1443F1740* g_0000000149CBBD90;   // 0x0000000149CBBD90

// 0x00000001444A8090
void sub_00000001444A8090(int nArg1, Object_1444A8090* pArg2, Object_1444A8090_1* pArg3)
{
    if (nArg1 >= 67 || nArg1 <= -67)
    {
        pArg2->n00 = 10;
        if (nArg1 >= 67)
        {
            pArg3->n00 = (unsigned short)(nArg1 * 2 - 134);
        }
        else
        {
            pArg3->n00 = (unsigned short)(nArg1 * -2 - 133);
        }
        return;
    }
    pArg2->n00 = ((Object_1444A8090_2*)g_0000000149CBBD90)->a00[nArg1].n00;
    pArg3->n00 = ((Object_1444A8090_2*)g_0000000149CBBD90)->a00[nArg1].n02;
}
