// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145362ED0;

void sub_0000000145356480(void*, int, void*);   // 0x0000000145356480
unsigned char AddServerCertificatesToCertStore(void**, void*, Object_145362ED0*);   // 0x0000000145362ED0
unsigned char AddTrustCertificatesToCertStore(void**, void*, void*);   // 0x0000000145362FD0
bool VerifyWithCertStore(void*, void*, void*, void*);   // 0x00000001453642F0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000145365640(void*, void*);   // 0x0000000145365640
void sub_0000000145365B20(void*);   // 0x0000000145365B20
void* sub_0000000145365DA0(void*);   // 0x0000000145365DA0
extern "C" __declspec(dllimport) void* CertOpenStore(int, int, int, int, void*);

// 0x00000001453631E0
bool VerifyWithGivenTrustCertificate(void** pArg1, Object_145362ED0* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1;
    sub_0000000145365640(&pLocal1, CertOpenStore(2, 0, 0, 0, nullptr));
    if (!sub_0000000145365DA0(&pLocal1))
    {
        sub_0000000145356480(*pArg1, 1, (void*)"VerifyWithGivenTrustCertificate: Cannot create a cert store");
        bool bLocal2 = false;
        sub_0000000145365B20(&pLocal1);
        return bLocal2;
    }
    if (!AddServerCertificatesToCertStore(pArg1, sub_0000000145365DA0(&pLocal1), pArg2))
    {
        sub_0000000145356480(*pArg1, 1, (void*)"VerifyWithGivenTrustCertificate: Cannot get issuers' certificates");
        bool bLocal3 = false;
        sub_0000000145365B20(&pLocal1);
        return bLocal3;
    }
    if (!AddTrustCertificatesToCertStore(pArg1, sub_0000000145365DA0(&pLocal1), pArg4))
    {
        sub_0000000145356480(*pArg1, 1, (void*)"VerifyWithGivenTrustCertificate: Cannot add trusted certificates");
        bool bLocal4 = false;
        sub_0000000145365B20(&pLocal1);
        return bLocal4;
    }
    if (!VerifyWithCertStore(pArg1, pArg2, pArg3, sub_0000000145365DA0(&pLocal1)))
    {
        sub_0000000145356480(*pArg1, 1, (void*)"VerifyWithGivenTrustCertificate: Cannot verify certificates");
        bool bLocal5 = false;
        sub_0000000145365B20(&pLocal1);
        return bLocal5;
    }
    bool bLocal6 = true;
    sub_0000000145365B20(&pLocal1);
    return bLocal6;
}
