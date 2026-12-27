// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" void* memcpy(void*, const void*, unsigned long long);

extern int g_0000000148171550[];   // 0x0000000148171550
extern int g_0000000148173BC0[];   // 0x0000000148173BC0
extern unsigned short g_0000000148173D00[];   // 0x0000000148173D00

// 0x00000001431F6160
float sub_00000001431F6160(unsigned int nArg1, float fArg2, unsigned char nArg3)
{
    int nLocal1 = g_0000000148171550[g_0000000148173D00[nArg1 >> 10] + (nArg1 & 1023)] + g_0000000148173BC0[nArg1 >> 10];
    float fLocal2;
    memcpy(&fLocal2, &nLocal1, 4);
    return fLocal2;
}
