// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437441E0;
struct Object_1437441E0_1;
struct Object_1437441E0_2;
struct Object_1437441E0_3;
struct Object_1437441E0_3
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_1437441E0_2
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
};
struct Object_1437441E0_1
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
};
struct Object_1437441E0
{
    char _unk0x00[0x48];
    void* p48;                              // 0x48
};

void* sub_0000000140503460(void*, void*);   // 0x0000000140503460
void* sub_00000001409414C0(void*, void*, void*);   // 0x00000001409414C0
void* sub_00000001435093F0(void*, void*);   // 0x00000001435093F0
void* sub_00000001437429C0(void*);   // 0x00000001437429C0

// 0x00000001437441E0
void* sub_00000001437441E0(void* pArg1, long long nArg2, void* pArg3)
{
    Object_1437441E0* pLocal1 = (Object_1437441E0*)sub_00000001437429C0(pArg1);
    pArg3 = sub_00000001435093F0(pArg3, sub_0000000140503460(((Object_1437441E0_1*)sub_00000001437429C0(pArg1))->p38, pLocal1->p48));
    long long nLocal2 = nArg2;
    sub_00000001409414C0((void*)nLocal2, (void*)(nLocal2 + (long long)pArg3), ((Object_1437441E0_2*)sub_00000001437429C0(pArg1))->p38);
    long long* pLocal3 = (long long*)(&((Object_1437441E0_3*)sub_00000001437429C0(pArg1))->n38);
    *pLocal3 += (long long)pArg3;
    return pArg3;
}
