// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0

// 0x0000000145089E20
void* sub_0000000145089E20(void* pArg1, unsigned char* pArg2)
{
    void* pLocal1 = pArg1;
    return sub_00000001403BD1A0(pLocal1, *pArg2 ? (void*)"true" : (void*)"false");
}
