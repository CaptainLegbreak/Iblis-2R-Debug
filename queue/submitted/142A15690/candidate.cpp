// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall recv(void*, void*, int, int);
struct Object_142A15690;
struct Object_142A15690
{
    void* p00;                          // 0x00
};


// 0x0000000142A15690
bool sub_0000000142A15690(Object_142A15690* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = recv(pArg1->p00, pArg2, *(int*)&pArg3, 8);
    return nLocal1 != -1 && nLocal1 > 0;
}
