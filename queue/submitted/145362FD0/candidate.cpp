// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145362FD0;
struct Object_145362FD0
{
    char _unk0x00[0x8];
};

void sub_0000000145356480(void*, int, void*);   // 0x0000000145356480
void* sub_000000014535B880(void*);   // 0x000000014535B880
void* sub_00000001453663F0(void*);   // 0x00000001453663F0
void* sub_00000001453664B0(void*);   // 0x00000001453664B0
extern "C" __declspec(dllimport) int CertAddCertificateContextToStore(void*, void*, int, int);

// 0x0000000145362FD0
unsigned char AddTrustCertificatesToCertStore(void** pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg3;
    Object_145362FD0* pLocal2 = (Object_145362FD0*)sub_00000001453663F0(pLocal1);
    for (Object_145362FD0* pLocal3 = (Object_145362FD0*)sub_00000001453664B0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_145362FD0* pLocal4;
        if (!CertAddCertificateContextToStore(pArg2, (pLocal4 = pLocal2, sub_000000014535B880(pLocal4)), 3, 0))
        {
            sub_0000000145356480(*pArg1, 1, (void*)"AddTrustCertificatesToCertStore: Cannot add certificate");
            return 0;
        }
    }
    return 1;
}
