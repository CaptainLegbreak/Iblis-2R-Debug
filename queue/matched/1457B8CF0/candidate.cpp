// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457B8CF0;
struct Object_1457B8CF0
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

void* sub_000000014052E040(void*);   // 0x000000014052E040
void* sub_00000001457B0CF0(void*);   // 0x00000001457B0CF0
void* sub_00000001457B8880(void*, void*, void*);   // 0x00000001457B8880
void* sub_00000001457BB8F0(void*);   // 0x00000001457BB8F0

// 0x00000001457B8CF0
void* sub_00000001457B8CF0(Object_1457B8CF0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_00000001457B0CF0(pArg4);
    void* pLocal2 = sub_000000014052E040(pArg3);
    sub_00000001457B8880(pArg1, pLocal2, pLocal1);
    pArg1->p18 = *(void**)sub_00000001457BB8F0(pArg2);
    return pArg1;
}
