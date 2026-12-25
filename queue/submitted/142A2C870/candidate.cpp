// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall getsockname(void*, void*, void*);


// 0x0000000142A2C870
bool sub_0000000142A2C870(void* pArg1, void* pArg2)
{
    int nLocal1 = 32;
    return !getsockname(pArg1, pArg2, &nLocal1);
}
