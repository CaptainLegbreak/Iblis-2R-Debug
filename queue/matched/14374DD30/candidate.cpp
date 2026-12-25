// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14374DD30;
struct Object_14374DD30
{
    int n00;                            // 0x00
};

extern char g_0000000149AEE1DC[];   // 0x0000000149AEE1DC
extern char g_0000000149AEE1E0[];   // 0x0000000149AEE1E0

// 0x000000014374DD30
char sub_000000014374DD30(Object_14374DD30* pArg1)
{
    unsigned int nLocal1 = pArg1->n00 & 3;
    return (char)(pArg1->n00 & 16 ? ((unsigned char*)g_0000000149AEE1E0)[nLocal1] : ((unsigned char*)g_0000000149AEE1DC)[nLocal1]);
}
