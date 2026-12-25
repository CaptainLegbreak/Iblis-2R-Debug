// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x00000001409EA270
int PATH_ComputeSquaredDistance(int nArg1, int nArg2, int nArg3, int nArg4)
{
    int nLocal1 = nArg3 - nArg1;
    int nLocal2 = nArg4 - nArg2;
    return nLocal1 * nLocal1 + nLocal2 * nLocal2;
}
