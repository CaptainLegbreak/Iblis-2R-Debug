// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_0000000145341F50(unsigned int, int);   // 0x0000000145341F50

extern int g_00000001481D5D10[];   // 0x00000001481D5D10

// 0x0000000143416B70
int sub_0000000143416B70(void* pArg1, unsigned int nArg2, int nArg3)
{
    int nLocal1 = (sub_0000000145341F50(nArg2, 2) & 992) >> 5;
    if (nLocal1 < 10)
    {
        return g_00000001481D5D10[nLocal1];
    }
    else
    {
        return 0;
    }
}
