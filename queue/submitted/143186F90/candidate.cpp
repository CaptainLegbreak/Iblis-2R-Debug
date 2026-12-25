// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000140FC39A0(int);   // 0x0000000140FC39A0

// 0x0000000143186F90
void* sub_0000000143186F90(void* pArg1, float fArg2)
{
    if (fArg2 == -0.0f)
        return nullptr;
    float fLocal1 = fArg2;
    return (void*)(unsigned long long)(unsigned int)sub_0000000140FC39A0(*(int*)&fLocal1);
}
