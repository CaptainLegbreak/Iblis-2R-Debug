// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_0000000143D3A4E0(void*);   // 0x0000000143D3A4E0
void* sub_0000000143D82180(void*);   // 0x0000000143D82180
void sub_00000001449507C0(void*, void*, void*, void*, void*);   // 0x00000001449507C0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014494CAC0
void sub_000000014494CAC0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = sub_0000000143D82180(pArg5);
    void* pLocal2 = sub_00000001403BE2C0(pArg4);
    void* pLocal3 = sub_0000000143D3A4E0(pArg3);
    void* pLocal4 = sub_0000000143D3A4E0(pArg2);
    sub_00000001449507C0(pArg1, pLocal4, pLocal3, pLocal2, pLocal1);
}
