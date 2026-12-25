// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FE5A40;
struct Object_143FE5A40
{
    char _unk0x00[0xA0];
    void* pA0;                              // 0xA0
};

void* sub_000000014052E040(void*);   // 0x000000014052E040
void* sub_0000000143FE5960(void*, void*, void*);   // 0x0000000143FE5960
void* sub_0000000143FE6E40(void*);   // 0x0000000143FE6E40
void* sub_0000000143FE6E50(void*);   // 0x0000000143FE6E50

// 0x0000000143FE5A40
void* sub_0000000143FE5A40(Object_143FE5A40* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_0000000143FE6E50(pArg4);
    void* pLocal2 = sub_000000014052E040(pArg3);
    sub_0000000143FE5960(pArg1, pLocal2, pLocal1);
    pArg1->pA0 = *(void**)sub_0000000143FE6E40(pArg2);
    return pArg1;
}
