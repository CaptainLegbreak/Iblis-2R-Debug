// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143D824C0)(void*, void*, void*, void*, void*);

void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_0000000143D3A4E0(void*);   // 0x0000000143D3A4E0
void* sub_0000000143D82160(void*);   // 0x0000000143D82160
void* sub_0000000143D82180(void*);   // 0x0000000143D82180

// 0x0000000143D824C0
void sub_0000000143D824C0(Fn_143D824C0 pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    void* pLocal1 = *(void**)sub_0000000143D82160(pArg2);
    Fn_143D824C0 pLocal2 = pArg1;
    void* pLocal3 = sub_0000000143D82180(pArg6);
    void* pLocal4 = sub_00000001403BE2C0(pArg5);
    void* pLocal5 = sub_0000000143D3A4E0(pArg4);
    void* pLocal6 = sub_0000000143D3A4E0(pArg3);
    pLocal2(pLocal1, pLocal6, pLocal5, pLocal4, pLocal3);
}
