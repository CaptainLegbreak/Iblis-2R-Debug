// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001403397F0(void*, void*);   // 0x00000001403397F0
void sub_00000001403612A0(void*, void*, void*);   // 0x00000001403612A0
void* sub_0000000140396840(void*);   // 0x0000000140396840
void* sub_00000001403E5730(void*);   // 0x00000001403E5730

// 0x0000000140B48810
void* sub_0000000140B48810(void* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001403397F0(pArg1, pArg3);
    void* pLocal1 = sub_00000001403E5730(pArg2);
    void* pLocal2 = sub_0000000140396840(pArg2);
    sub_00000001403612A0(pArg1, pLocal2, pLocal1);
    return pArg1;
}
