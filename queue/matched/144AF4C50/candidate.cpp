// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern "C" __declspec(dllimport) void CertFreeCertificateChain(void*);

// 0x0000000144AF4C50
void sub_0000000144AF4C50(void** pArg1)
{
    if (*pArg1)
        CertFreeCertificateChain(*pArg1);
}
