// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1453642F0;
struct Object_1453642F0_1;
struct Object_1453642F0_1
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_1453642F0
{
    void* p00;                              // 0x00
};

void sub_0000000145356480(void*, int, void*);   // 0x0000000145356480
void* sub_000000014535AAB0(void*, void*);   // 0x000000014535AAB0
void sub_000000014535B3F0(void**);   // 0x000000014535B3F0
void sub_0000000145363640(void*, void*, int);   // 0x0000000145363640
bool sub_0000000145364620(void*, void*);   // 0x0000000145364620
void* sub_0000000145364820(void*);   // 0x0000000145364820
extern "C" __declspec(dllimport) void CertFreeCertificateContext(void*);
extern "C" __declspec(dllimport) void* CertGetIssuerCertificateFromStore(void*, void*, int, void*);
extern "C" __declspec(dllimport) int CertVerifyTimeValidity(void*, void*);

// 0x00000001453642F0
bool VerifyWithCertStore(void** pArg1, Object_1453642F0_1* pArg2, void* pArg3, void* pArg4)
{
    Object_1453642F0* pLocal1;
    if (pArg3)
    {
        void* pLocal2 = sub_0000000145364820(pArg3);
        void* pLocal3 = pLocal2;
        pLocal1 = (Object_1453642F0*)(&pLocal3);
    }
    else
    {
        Object_1453642F0 tLocal4 = {};
        pLocal1 = &tLocal4;
    }
    Object_1453642F0* pLocal5 = pLocal1;
    void* pLocal6 = pLocal5->p00;
    Object_1453642F0_1* pLocal7 = pArg2;
    while (pLocal7)
    {
        void* pLocal8;
        sub_000000014535AAB0(&pLocal8, pLocal7 != pArg2 ? pLocal7 : nullptr);
        if (pArg3 && CertVerifyTimeValidity(&pLocal6, pLocal7->p18))
        {
            sub_0000000145363640(pArg1, pLocal7, 2);
            bool bLocal9 = false;
            sub_000000014535B3F0(&pLocal8);
            return bLocal9;
        }
        int nLocal10 = (pArg3 ? 0 : 2) | 1;
        Object_1453642F0_1* pLocal11 = (Object_1453642F0_1*)CertGetIssuerCertificateFromStore(pArg4, pLocal7, 0, &nLocal10);
        if (nLocal10 != 0)
        {
            sub_0000000145363640(pArg1, pLocal7, nLocal10);
            if (pLocal11)
                CertFreeCertificateContext(pLocal11);
            bool bLocal12 = false;
            sub_000000014535B3F0(&pLocal8);
            return bLocal12;
        }
        if (!pLocal11)
        {
            bool bLocal13 = sub_0000000145364620(pArg4, pLocal7);
            if (!bLocal13)
                sub_0000000145356480(*pArg1, 1, (void*)"VerifyWithCertStore: Unable to get issuer certificate");
            bool bLocal14 = bLocal13;
            sub_000000014535B3F0(&pLocal8);
            return bLocal14;
        }
        pLocal7 = pLocal11;
        sub_000000014535B3F0(&pLocal8);
    }
    return false;
}
