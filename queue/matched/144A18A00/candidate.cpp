// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140352CE0(void*);   // 0x0000000140352CE0
void* sub_0000000143D64350(void*);   // 0x0000000143D64350
void* sub_0000000143D64380(void*);   // 0x0000000143D64380
void sub_0000000144A1C030(void*, void*, void*, unsigned char);   // 0x0000000144A1C030
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000144A18A00
void sub_0000000144A18A00(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1 = *(unsigned char*)sub_0000000140352CE0(pArg4);
    void* pLocal2 = sub_0000000143D64380(pArg3);
    void* pLocal3 = sub_0000000143D64350(pArg2);
    sub_0000000144A1C030(pArg1, pLocal3, pLocal2, nLocal1);
}
