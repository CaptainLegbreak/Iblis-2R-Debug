// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404EB840;
struct Object_1404EB840
{
    char n00;                           // 0x00
};

extern unsigned int g_000000014996220C;   // 0x000000014996220C
extern int g_0000000149D677B4;   // 0x0000000149D677B4
void sub_00000001404EB2B0();   // 0x00000001404EB2B0
extern "C" unsigned long long strlen(const char*);

// 0x00000001404EB840
int sub_00000001404EB840(void* pArg1)
{
    int nLocal1 = (char)((unsigned char*)pArg1)[0] != 0;
    if (!nLocal1)
    {
        g_0000000149D677B4 = !g_0000000149D677B4;
        return 1;
    }
    g_0000000149D677B4 = 1;
    if ((char)((unsigned char*)pArg1)[0] != 61 && (char)((unsigned char*)pArg1)[0] != 32)
    {
        return 0;
    }
    if ((char)((unsigned char*)pArg1)[1] < 49 || (char)((unsigned char*)pArg1)[1] > 57)
    {
        return 0;
    }
    void* pLocal2 = &((char*)pArg1)[1];
    unsigned long long nLocal3 = strlen((const char*)pLocal2);
    int nLocal4 = 0;
    if ((char)(*(unsigned char*)((char*)((char*)pLocal2 + nLocal3) + -1)) == 104)
    {
        nLocal4 = 1;
        --nLocal3;
    }
    if (nLocal3 > 6)
    {
        return 0;
    }
    int nLocal5 = 0;
    int nLocal6 = 1;
    unsigned long long nLocal7 = nLocal3;
    void* pLocal8;
    while ((pLocal8 = (void*)nLocal7, --nLocal7, pLocal8))
    {
        nLocal5 += (((Object_1404EB840*)((char*)pLocal2 + nLocal7))->n00 - 48) * nLocal6;
        nLocal6 *= 10;
    }
    unsigned int nLocal9 = nLocal5 * 60 * 1000;
    if (nLocal4)
    {
        nLocal9 *= 60;
    }
    unsigned int nLocal10 = nLocal9 / 600;
    if (nLocal10 < 1)
    {
        nLocal10 = 1;
    }
    if (nLocal10 != g_000000014996220C)
    {
        g_000000014996220C = nLocal10;
        sub_00000001404EB2B0();
    }
    return 1;
}
