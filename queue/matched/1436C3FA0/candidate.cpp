// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void* __stdcall CertEnumCertificatesInStore(void*, void*);
extern "C" __declspec(dllimport) void __stdcall CertFreeCertificateContext(void*);
struct Object_1436C3FA0;
struct Object_1436C3FA0
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};


// 0x00000001436C3FA0
void sub_00000001436C3FA0(Object_1436C3FA0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = 0;
    unsigned char nLocal2 = 1;
    while (nLocal2 && (pLocal1 = CertEnumCertificatesInStore(pArg1->p20, pLocal1), pLocal1))
    {
        nLocal2 = (unsigned char)((bool (*)(void*, void*))pArg2)(pLocal1, pArg3);
    }
    if (pLocal1)
    {
        CertFreeCertificateContext(pLocal1);
    }
}
