// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443F1740;
struct Object_1444A8130;
struct Object_1444A8130_1;
struct Object_1444A8130_1
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
};
struct Object_1444A8130
{
    Object_1444A8130_1 a00[1];
};

extern Object_1443F1740* g_0000000149CBBD90;   // 0x0000000149CBBD90

// 0x00000001444A8130
int sub_00000001444A8130(int nArg1)
{
    if (nArg1 >= 67 || nArg1 <= -67)
    {
        return 10;
    }
    return ((Object_1444A8130*)g_0000000149CBBD90)->a00[nArg1].n00;
}
