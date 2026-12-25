// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14448E010_1;
struct Object_144496DD0;
struct Object_144496DD0
{
    void* _unk0x00[64];
};

extern Object_14448E010_1 g_0000000148A45450[];   // 0x0000000148A45450

// 0x0000000144496DD0
int sub_0000000144496DD0(int nArg1, int nArg2, int nArg3, double fArg4)
{
    int nLocal1 = (int)(0.5 + fArg4 * (double)((int*)((Object_144496DD0*)g_0000000148A45450 + nArg1))[nArg2]);
    if (nArg3 > 0x800)
    {
        return (nLocal1 >> 9) * nArg3;
    }
    else
    {
        return nLocal1 * nArg3 >> 9;
    }
}
