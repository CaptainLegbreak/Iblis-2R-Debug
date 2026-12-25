// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145362ED0;
struct Object_145362ED0
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};

void sub_0000000145356480(void*, int, void*);   // 0x0000000145356480
void* sub_000000014535AAB0(void*, void*);   // 0x000000014535AAB0
void sub_000000014535B3F0(void**);   // 0x000000014535B3F0
extern "C" __declspec(dllimport) int CertAddCertificateContextToStore(void*, void*, int, int);
extern "C" __declspec(dllimport) void* CertGetIssuerCertificateFromStore(void*, void*, int, void*);

// 0x0000000145362ED0
unsigned char AddServerCertificatesToCertStore(void** pArg1, void* pArg2, Object_145362ED0* pArg3)
{
    int nLocal1 = 0;
    void* pLocal2 = CertGetIssuerCertificateFromStore(pArg3->p20, pArg3, 0, &nLocal1);
    while (pLocal2)
    {
        void* pLocal3;
        sub_000000014535AAB0(&pLocal3, pLocal2);
        if (!CertAddCertificateContextToStore(pArg2, pLocal2, 3, 0))
        {
            sub_0000000145356480(*pArg1, 1, (void*)"AddServerCertificatesToCertStore: Cannot add certificate");
            unsigned char nLocal4 = 0;
            sub_000000014535B3F0(&pLocal3);
            return nLocal4;
        }
        nLocal1 = 0;
        void* pLocal5 = CertGetIssuerCertificateFromStore(pArg3->p20, pLocal2, 0, &nLocal1);
        pLocal2 = pLocal5;
        sub_000000014535B3F0(&pLocal3);
    }
    return 1;
}
