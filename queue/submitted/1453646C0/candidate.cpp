// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall CertGetCertificateChain(void*, void*, int, void*, void*, int, void*, void*);
struct Object_1453646C0;
struct Object_1453646C0_1;
struct Object_1453646C0
{
    int n00;                            // 0x00
    int _unk0x04;
    int n08;                            // 0x08
    int _unk0x0C;
    int n10;                            // 0x10
    int _unk0x14;
    void* p18;                          // 0x18
};
struct Object_1453646C0_1
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};

int sub_0000000141472D90(void*);   // 0x0000000141472D90
int sub_0000000145365450(void*);   // 0x0000000145365450

// 0x00000001453646C0
void* sub_00000001453646C0(Object_1453646C0_1* pArg1)
{
    void* aLocal3[] = { (void*)"1.3.6.1.5.5.7.3.1", (void*)"1.3.6.1.4.1.311.10.3.3", (void*)"2.16.840.1.113730.4.1" };
    Object_1453646C0 tLocal2 = {};
    tLocal2.n00 = 32;
    tLocal2.n08 = 1;
    tLocal2.p18 = aLocal3;
    tLocal2.n10 = sub_0000000141472D90(aLocal3);
    void* pLocal1 = 0;
    long long aLocal6[] = { 0, 1 };
    int nLocal4 = 0;
    unsigned long long nLocal5 = 0;
    for (; nLocal5 < (unsigned long long)(unsigned int)sub_0000000145365450(aLocal6); ++nLocal5)
    {
        if (CertGetCertificateChain((void*)aLocal6[nLocal5], pArg1, 0, pArg1->p20, &tLocal2, 0, 0, &pLocal1))
        {
            return pLocal1;
        }
    }
    return 0;
}
