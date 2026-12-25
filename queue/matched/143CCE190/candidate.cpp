// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CCE190;
struct Object_143CCE190
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};

void* sub_000000014052E040(void*);   // 0x000000014052E040
void* sub_000000014060AE50(void*);   // 0x000000014060AE50
void* sub_000000014074B3C0(void*);   // 0x000000014074B3C0
void* sub_0000000143CD2F20(void*);   // 0x0000000143CD2F20
void* sub_0000000143CD2FA0(void*);   // 0x0000000143CD2FA0
void* sub_0000000143CD58A0(void*, void*, void*, void*, void*);   // 0x0000000143CD58A0

// 0x0000000143CCE190
void* sub_0000000143CCE190(Object_143CCE190* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    void* pLocal1 = sub_000000014060AE50(pArg6);
    void* pLocal2 = sub_000000014052E040(pArg5);
    void* pLocal3 = sub_000000014074B3C0(pArg4);
    void* pLocal4 = sub_0000000143CD2F20(pArg3);
    sub_0000000143CD58A0(pArg1, pLocal4, pLocal3, pLocal2, pLocal1);
    pArg1->p28 = *(void**)sub_0000000143CD2FA0(pArg2);
    return pArg1;
}
