// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435E0670;
struct Object_1435E0670_1;
struct Object_1435E0670_1
{
    void* _unk0x00[2];
};
struct Object_1435E0670
{
    char _unk0x00[0x10];
};

void sub_00000001435DFD80(void*, void*, void*, void*, ...);   // 0x00000001435DFD80
void* sub_00000001435E0480(void*);   // 0x00000001435E0480

// 0x00000001435E0670
void sub_00000001435E0670(Object_1435E0670* pArg1, Object_1435E0670* pArg2, void* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    --pArg2;
    Object_1435E0670_1 tLocal2;
    tLocal2 = *(Object_1435E0670_1*)sub_00000001435E0480(pArg2);
    sub_00000001435DFD80(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_00000001435E0480(&tLocal2), pArg3);
}
