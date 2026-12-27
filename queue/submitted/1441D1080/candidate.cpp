// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441D1080;
struct Object_1441D1080
{
    unsigned char n00;                  // 0x00
};


extern unsigned char g_0000000148A23330[];   // 0x0000000148A23330

// 0x00000001441D1080
unsigned char sub_00000001441D1080(unsigned long long nArg1, int nArg2)
{
    unsigned char nLocal1 = 0;
    int nLocal2;
    while ((nLocal2 = nArg2, --nArg2, nLocal2))
    {
        nLocal1 = g_0000000148A23330[nLocal1 ^ ((Object_1441D1080*)nArg1)->n00];
        ++nArg1;
    }
    return (unsigned char)nLocal1;
}
