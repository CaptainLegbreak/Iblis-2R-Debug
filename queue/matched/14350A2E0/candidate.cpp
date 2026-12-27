// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



namespace MD5 { void Set(void* pArg1, int nArg2, int nArg3, int nArg4, int d); }

// 0x000000014350A2E0
void MD5::Set(void* pArg1, int nArg2, int nArg3, int nArg4, int d)
{
    ((int*)pArg1)[0] = nArg2;
    ((int*)pArg1)[1] = nArg3;
    ((int*)pArg1)[2] = nArg4;
    ((int*)pArg1)[3] = d;
}
