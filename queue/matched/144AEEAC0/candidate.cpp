// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AEEAC0;
struct Object_144AEEAC0_1;
struct Object_144AF54D0_1;
struct Object_144AEEAC0_1
{
    char _unk0x00[0x90];
};
struct Object_144AEEAC0
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};

void* sub_0000000144AF1740(void*);   // 0x0000000144AF1740
bool sub_0000000144AF2010(void*, void*);   // 0x0000000144AF2010
void* sub_0000000144AF4B80(void*);   // 0x0000000144AF4B80
float sub_0000000144AF4CB0(void*);   // 0x0000000144AF4CB0
void sub_0000000144AF53A0(void*);   // 0x0000000144AF53A0
void sub_0000000144AF54D0(Object_144AF54D0_1*, void*);   // 0x0000000144AF54D0
extern "C" __declspec(dllimport) void CertFreeCertificateContext(void*);
extern "C" __declspec(dllimport) void* CertGetIssuerCertificateFromStore(void*, void*, int, void*);

// 0x0000000144AEEAC0
void sub_0000000144AEEAC0(void* pArg1, Object_144AF54D0_1* pArg2)
{
    sub_0000000144AF53A0(pArg2);
    Object_144AEEAC0* pLocal1 = (Object_144AEEAC0*)sub_0000000144AF1740(pArg1);
    void* pLocal2 = pLocal1->p20;
    while (pLocal1)
    {
        Object_144AEEAC0_1 tLocal3;
        sub_0000000144AF4B80(&tLocal3);
        if (sub_0000000144AF2010(pLocal1, &tLocal3))
            sub_0000000144AF54D0(pArg2, &tLocal3);
        int nLocal4 = 0;
        Object_144AEEAC0* pLocal5 = (Object_144AEEAC0*)CertGetIssuerCertificateFromStore(pLocal2, pLocal1, 0, &nLocal4);
        CertFreeCertificateContext(pLocal1);
        pLocal1 = pLocal5;
        sub_0000000144AF4CB0(&tLocal3);
    }
}
