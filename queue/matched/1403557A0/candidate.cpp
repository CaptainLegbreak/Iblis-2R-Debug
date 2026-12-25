// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140352E50(void*);   // 0x0000000140352E50
void* sub_0000000140354E90(void*, void*);   // 0x0000000140354E90
void sub_0000000140360130(void*, void*);   // 0x0000000140360130
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140361370(void*);   // 0x0000000140361370

// 0x00000001403557A0
void* sub_00000001403557A0(void* pArg1, void* pArg2)
{
    sub_0000000140354E90(pArg1, pArg2);
    sub_0000000140361370(pArg1);
    sub_0000000140360130(pArg1, sub_0000000140352E50(pArg2));
    return pArg1;
}
