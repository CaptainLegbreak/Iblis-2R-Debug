// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140336310(void*);   // 0x0000000140336310
void* sub_00000001403C48E0(void*, void*, void*);   // 0x00000001403C48E0

// 0x00000001403BD1A0
void* sub_00000001403BD1A0(void* pArg1, void* pArg2)
{
    if (pArg2)
        return sub_00000001403C48E0(pArg1, pArg2, sub_0000000140336310(pArg2));
    else
        return sub_00000001403C48E0(pArg1, (void*)"(null)", (void*)6);
}
