// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall setsockopt(void*, int, int, void*, int);


// 0x0000000142A1D5D0
bool sub_0000000142A1D5D0(void* pArg1, int nArg2)
{
    int nLocal1 = nArg2;
    int nLocal2 = setsockopt(pArg1, 0, 10, &nLocal1, 4);
    return !nLocal2;
}
