// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001406413C0(void*, void*);   // 0x00000001406413C0
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014095E590(unsigned char, int);   // 0x000000014095E590

// 0x0000000140641360
bool sub_0000000140641360(void* pArg1, unsigned char nArg2)
{
    void* pLocal1 = sub_000000014095E590(3, nArg2);
    return pLocal1 ? sub_00000001406413C0(pArg1, pLocal1) : false;
}
