// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144843470;
struct Object_144843470
{
    char _unk0x00[0x98];
    void* p98;                              // 0x98
};

void* sub_000000014052E040(void*);   // 0x000000014052E040
void* sub_0000000144835990(void*);   // 0x0000000144835990
void* sub_0000000144843190(void*, void*, void*, void*);   // 0x0000000144843190
void* sub_000000014484D1B0(void*);   // 0x000000014484D1B0
void* sub_000000014484D290(void*);   // 0x000000014484D290

// 0x0000000144843470
void* sub_0000000144843470(Object_144843470* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = sub_0000000144835990(pArg5);
    void* pLocal2 = sub_000000014484D1B0(pArg4);
    void* pLocal3 = sub_000000014052E040(pArg3);
    sub_0000000144843190(pArg1, pLocal3, pLocal2, pLocal1);
    pArg1->p98 = *(void**)sub_000000014484D290(pArg2);
    return pArg1;
}
