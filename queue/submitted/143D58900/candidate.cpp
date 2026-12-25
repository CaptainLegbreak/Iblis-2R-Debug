// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D58900;
struct Object_143D58900
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};

void* sub_000000014052E040(void*);   // 0x000000014052E040
void* sub_0000000143D3A4C0(void*);   // 0x0000000143D3A4C0
void* sub_0000000143D57B30(void*, void*, void*);   // 0x0000000143D57B30
void* sub_0000000143D64470(void*);   // 0x0000000143D64470

// 0x0000000143D58900
void* sub_0000000143D58900(Object_143D58900* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_000000014052E040(pArg4);
    void* pLocal2 = sub_0000000143D3A4C0(pArg3);
    sub_0000000143D57B30(pArg1, pLocal2, pLocal1);
    pArg1->p30 = *(void**)sub_0000000143D64470(pArg2);
    return pArg1;
}
