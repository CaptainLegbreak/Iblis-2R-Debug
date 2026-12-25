// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436E3FD0;
struct Object_1436E3FD0
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000149AE5D00[];   // 0x0000000149AE5D00
extern char g_0000000149AE5D04[];   // 0x0000000149AE5D04
extern char g_000000014B07C1E4[];   // 0x000000014B07C1E4
void* sub_000000014369C950(void*, ...);   // 0x000000014369C950
int sub_00000001436E3EA0(void*, void*);   // 0x00000001436E3EA0

// 0x00000001436E3FD0
int sub_00000001436E3FD0(unsigned long long nArg1, void* pArg2)
{
    unsigned int nLocal1 = 0;
    void* pLocal2 = (char*)pArg2 - nArg1;
    if (!pLocal2)
    {
        return 0;
    }
    if (pLocal2 > (void*)4)
    {
        return sub_00000001436E3EA0((void*)nArg1, pArg2);
    }
    if ((char)((Object_1436E3FD0*)nArg1)->n00 & 128)
    {
        nLocal1 = ~nLocal1;
    }
    do
    {
        nLocal1 = nLocal1 << 8 | ((Object_1436E3FD0*)nArg1)->n00;
        ++nArg1;
    } while ((void*)nArg1 < pArg2);
    return (int)(long long)sub_000000014369C950(g_0000000149AE5D04, nLocal1 >= 10 ? g_0000000149AE5D00 : g_000000014B07C1E4, nLocal1);
}
