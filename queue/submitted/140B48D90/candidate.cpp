// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct IAllocator_415AEB00;

void* sub_0000000140548620(void*, void*);   // 0x0000000140548620
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

// 0x0000000140B48D90
void* sub_0000000140B48D90(void* pArg1)
{
    void* pLocal1 = pArg1;
    sub_0000000140548620(pLocal1, FOG_GetAllocator());
    return pArg1;
}
