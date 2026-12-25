// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001403EAB20(void*, void*, void*, unsigned char);   // 0x00000001403EAB20
void* sub_00000001403EBFE0(void*, void*);   // 0x00000001403EBFE0
void sub_00000001403EE080(void*);   // 0x00000001403EE080

// 0x00000001403EA260
void* sub_00000001403EA260(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_00000001403EBFE0(pArg1, pArg4);
    sub_00000001403EE080(pArg1);
    unsigned char nLocal1;
    sub_00000001403EAB20(pArg1, pArg2, pArg3, nLocal1);
    return pArg1;
}
