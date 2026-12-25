// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014535AAB0(void*, void*);   // 0x000000014535AAB0
void sub_000000014535B3F0(void*);   // 0x000000014535B3F0
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000145365DE0(void*);   // 0x0000000145365DE0
extern "C" __declspec(dllimport) void* CertFindCertificateInStore(void*, int, int, int, void*, void*);
extern "C" __declspec(dllimport) int GetLastError();

// 0x0000000145364620
unsigned char sub_0000000145364620(void* pArg1, void* pArg2)
{
    int nLocal1 = GetLastError();
    if (nLocal1 != 0x80092007)
        return 0;
    void* pLocal2;
    sub_000000014535AAB0(&pLocal2, CertFindCertificateInStore(pArg1, 1, 0, 0xD0000, pArg2, nullptr));
    unsigned char nLocal3 = sub_0000000145365DE0(&pLocal2) ? true : false;
    sub_000000014535B3F0(&pLocal2);
    return nLocal3;
}
