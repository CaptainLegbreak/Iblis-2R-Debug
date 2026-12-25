// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall gethostname(void*, int);


// 0x0000000142A2B8F0
bool sub_0000000142A2B8F0(void* pArg1, int nArg2)
{
    return !gethostname(pArg1, nArg2);
}
