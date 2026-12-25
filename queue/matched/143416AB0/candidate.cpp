// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_0000000145341E10(unsigned int);   // 0x0000000145341E10

// 0x0000000143416AB0
int sub_0000000143416AB0(void* pArg1, unsigned int nArg2, int nArg3)
{
    int nLocal1 = (unsigned int)sub_0000000145341E10(nArg2) >> 6;
    return !nLocal1 ? 0 : (nLocal1 < 11 ? 1 : (nLocal1 < 21 ? 2 : 3));
}
