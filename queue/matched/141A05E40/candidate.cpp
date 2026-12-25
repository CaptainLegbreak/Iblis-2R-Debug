// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A05E40;
struct Object_141A05E40
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000149A44790[];   // 0x0000000149A44790
int sub_0000000143AD0F10(int);   // 0x0000000143AD0F10

// 0x0000000141A05E40
unsigned short sub_0000000141A05E40(void* pArg1)
{
    unsigned short nLocal1 = 0xFFFF;
    unsigned long long nLocal2 = (unsigned long long)pArg1;
    unsigned char nLocal4;
    int nLocal3;
    while ((nLocal3 = ((Object_141A05E40*)nLocal2)->n00, ++nLocal2, nLocal4 = (unsigned char)sub_0000000143AD0F10(nLocal3), nLocal4))
    {
        nLocal1 = (unsigned short)(((unsigned short*)g_0000000149A44790)[(nLocal1 ^ nLocal4) & 255] ^ nLocal1 >> 2);
    }
    return (unsigned short)nLocal1;
}
