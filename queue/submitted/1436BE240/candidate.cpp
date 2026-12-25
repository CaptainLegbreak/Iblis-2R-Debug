// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x00000001436BE240
long long sub_00000001436BE240(int nArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    int nLocal1 = nArg6 - (nArg5 <= 1);
    int nLocal2 = nLocal1 / 4;
    int nLocal3 = nLocal2 - nLocal1 / 100;
    nLocal1 = nLocal3 + nLocal1 / 400 - 477;
    return (((long long)((long long)(nArg6 - 0x7B2) * 365 + (long long)nLocal1 + (long long)((int*)((void*)""))[nArg5] + (long long)nArg4 + -1) * 24 + (long long)nArg3) * 60 + (long long)nArg2) * 60 + (long long)nArg1;
}
