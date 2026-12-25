// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B06D40;
struct Object_144B06D40
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};

void* sub_000000014052E040(void*);   // 0x000000014052E040
void* sub_000000014060AE50(void*);   // 0x000000014060AE50
void* sub_0000000144B07DF0(void*);   // 0x0000000144B07DF0
void* sub_0000000144B07E10(void*);   // 0x0000000144B07E10
void* sub_0000000144B08780(void*, void*, void*, void*);   // 0x0000000144B08780

// 0x0000000144B06D40
void* sub_0000000144B06D40(Object_144B06D40* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = sub_000000014060AE50(pArg5);
    void* pLocal2 = sub_000000014052E040(pArg4);
    void* pLocal3 = sub_0000000144B07DF0(pArg3);
    sub_0000000144B08780(pArg1, pLocal3, pLocal2, pLocal1);
    pArg1->p30 = *(void**)sub_0000000144B07E10(pArg2);
    return pArg1;
}
