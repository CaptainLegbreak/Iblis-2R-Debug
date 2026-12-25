// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14363AFD0_2;
struct Object_14363B680;
struct Object_14363B680_1;
struct Object_14363B680_1
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
};
struct Object_14363B680
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    Object_14363B680_1 a18[1];
};

int sub_000000014363AFD0(Object_14363AFD0_2*, unsigned int, int, unsigned char);   // 0x000000014363AFD0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014363B680
int sub_000000014363B680(Object_14363B680* pArg1)
{
    int nLocal2 = 16;
    unsigned int nLocal3 = 0;
    for (; nLocal3 < 16; ++nLocal3)
    {
        if (pArg1->a18[nLocal3].n00)
        {
            --nLocal2;
            continue;
        }
        if (pArg1->n10 == 2 || pArg1->n10 == 3)
        {
            continue;
        }
        int nLocal4 = 1;
        unsigned char nLocal5 = 0;
        int nLocal1 = sub_000000014363AFD0((Object_14363AFD0_2*)pArg1, nLocal3, 1, 0);
        if (nLocal1)
        {
            LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\index_tables.cpp", 501, "First-To-Bind Index failed to create backing table file.");
            return nLocal1;
        }
    }
    if (!nLocal2)
    {
        return 0;
    }
    if (nLocal2 != 16)
    {
        return pArg1->n10 == 4 ? 0 : 9;
    }
    if (pArg1->n10 == 2 || pArg1->n10 == 3)
    {
        return 18;
    }
    return 0;
}
