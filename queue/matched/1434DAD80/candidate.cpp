// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014826B440[];   // 0x000000014826B440
void* sub_00000001434DAC90(void*, void*);   // 0x00000001434DAC90

// 0x00000001434DAD80
void* sub_00000001434DAD80(void** pArg1)
{
    sub_00000001434DAC90(pArg1, (void*)"bad array new length");
    *pArg1 = g_000000014826B440;
    return pArg1;
}
