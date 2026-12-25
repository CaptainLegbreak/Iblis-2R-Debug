// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A760C0;
struct Object_140A76450;
struct Object_140A76450
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
};

extern Object_140A760C0 g_0000000149E92090[];   // 0x0000000149E92090
void sub_0000000140A760C0(unsigned char);   // 0x0000000140A760C0

// 0x0000000140A76450
int INVENTORY_FindComponentArrayIndex(unsigned char nArg1, int nArg2, int nArg3)
{
    sub_0000000140A760C0(nArg1);
    unsigned int nLocal1 = 1;
    for (; nLocal1 < 255; ++nLocal1)
    {
        if (((Object_140A76450*)g_0000000149E92090)[nLocal1].n00 == nArg2 || ((Object_140A76450*)g_0000000149E92090)[nLocal1].n00 == nArg3)
        {
            return nLocal1;
        }
    }
    return 0;
}
