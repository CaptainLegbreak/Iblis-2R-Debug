// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x0000000143BB8620
void sub_0000000143BB8620(int nArg1, void* pArg2)
{
    int nLocal1 = nArg1 < 0 ? -nArg1 : nArg1;
    nArg1 = nArg1 < 0 ? nArg1 - 1 : nArg1;
    ((unsigned short*)pArg2)[1] = 1;
    while ((nLocal1 >>= 1, nLocal1))
    {
        ++((unsigned short*)pArg2)[1];
    }
    ((unsigned short*)pArg2)[0] = (unsigned short)(nArg1 & (1 << ((unsigned short*)pArg2)[1]) - 1);
}
