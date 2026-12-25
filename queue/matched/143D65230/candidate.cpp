// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143D65230)(void*, void*, void*, void*, void*, void*);

void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_000000014074B3C0(void*);   // 0x000000014074B3C0
void* sub_0000000143D641F0(void*);   // 0x0000000143D641F0
void* sub_0000000143D64200(void*);   // 0x0000000143D64200
void* sub_0000000143D64350(void*);   // 0x0000000143D64350

// 0x0000000143D65230
void sub_0000000143D65230(Fn_143D65230 pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    void* pLocal1 = *(void**)sub_0000000143D641F0(pArg2);
    Fn_143D65230 pLocal2 = pArg1;
    void* pLocal3 = sub_00000001403BE2C0(pArg7);
    void* pLocal4 = sub_00000001403BE2C0(pArg6);
    void* pLocal5 = *(void**)sub_0000000143D64200(pArg5);
    void* pLocal6 = sub_000000014074B3C0(pArg4);
    void* pLocal7 = sub_0000000143D64350(pArg3);
    pLocal2(pLocal1, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3);
}
