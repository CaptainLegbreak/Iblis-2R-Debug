// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000140FC2B20(void*);   // 0x0000000140FC2B20
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014143CBD0
float sub_000000014143CBD0(void* pArg1)
{
    void* pLocal1 = (void*)24;
    void* pLocal2 = (void*)23;
    int nLocal3 = 0x800000;
    return (float)(unsigned int)(sub_0000000140FC2B20(pArg1) & 0x7FFFFF) / 8388608.0f;
}
