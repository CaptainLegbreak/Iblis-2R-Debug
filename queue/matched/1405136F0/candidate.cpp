// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern unsigned char g_0000000149D81BC8;   // 0x0000000149D81BC8
int sub_00000001405133B0(int);   // 0x00000001405133B0

// 0x00000001405136F0
int sub_00000001405136F0(int nArg1)
{
    unsigned char nLocal1 = 1;
    if (g_0000000149D81BC8)
    {
        nLocal1 = 0;
    }
    else
    {
        g_0000000149D81BC8 = 1;
    }
    if (nLocal1)
    {
        nArg1 = sub_00000001405133B0(nArg1);
    }
    return nArg1;
}
