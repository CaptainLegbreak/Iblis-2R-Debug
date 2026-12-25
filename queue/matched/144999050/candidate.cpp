// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144999050;
struct Object_144999050
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};

void* sub_000000014052E040(void*);   // 0x000000014052E040
void* sub_0000000143D95A50(void*);   // 0x0000000143D95A50
void* sub_0000000144998870(void*, void*, void*);   // 0x0000000144998870
void* sub_00000001449BD950(void*);   // 0x00000001449BD950

// 0x0000000144999050
void* sub_0000000144999050(Object_144999050* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_0000000143D95A50(pArg4);
    void* pLocal2 = sub_000000014052E040(pArg3);
    sub_0000000144998870(pArg1, pLocal2, pLocal1);
    pArg1->p28 = *(void**)sub_00000001449BD950(pArg2);
    return pArg1;
}
