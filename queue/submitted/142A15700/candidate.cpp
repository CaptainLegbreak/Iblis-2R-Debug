// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall send(void*, void*, int, int);
struct Object_142A15700;
struct Object_142A15700
{
    void* p00;                          // 0x00
};


// 0x0000000142A15700
bool sub_0000000142A15700(Object_142A15700* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = send(pArg1->p00, pArg2, *(int*)&pArg3, 0);
    return nLocal1 != -1 && nLocal1 > 0;
}
