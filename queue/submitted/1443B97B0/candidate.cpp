// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_00000001443B9790(int);   // 0x00000001443B9790

// 0x00000001443B97B0
int sub_00000001443B97B0(int nArg1, int nArg2, int nArg3)
{
    int nLocal2 = sub_00000001443B9790(nArg2) >> 3;
    int nLocal1 = nArg1 * nLocal2 >> nArg3 << 3;
    return nLocal1 < nArg2 ? nLocal1 : nArg2;
}
