// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern "C" __declspec(dllimport) int WaitForSingleObject(void*, int);

// 0x00000001437ADE90
bool sub_00000001437ADE90(void** pArg1)
{
    void* pLocal1 = *pArg1;
    int nLocal2 = WaitForSingleObject(pLocal1, 0);
    return nLocal2 == 0;
}
