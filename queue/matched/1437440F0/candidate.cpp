// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437440F0;
struct Object_1437440F0_1;
struct Object_1437440F0_2;
struct Object_1437440F0_3;
struct Object_1437440F0_3
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_1437440F0_2
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_1437440F0_1
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_1437440F0
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};

void* sub_0000000140503460(void*, void*);   // 0x0000000140503460
void* sub_00000001409414C0(void*, void*, void*);   // 0x00000001409414C0
void* sub_00000001435093F0(void*, void*);   // 0x00000001435093F0
void* sub_0000000143742980(void*);   // 0x0000000143742980

// 0x00000001437440F0
void* sub_00000001437440F0(void* pArg1, long long nArg2, long long nArg3)
{
    Object_1437440F0* pLocal1 = (Object_1437440F0*)sub_0000000143742980(pArg1);
    nArg3 = (long long)sub_00000001435093F0((void*)nArg3, sub_0000000140503460(((Object_1437440F0_1*)sub_0000000143742980(pArg1))->p18, pLocal1->p28));
    long long nLocal2 = nArg2;
    sub_00000001409414C0((void*)nLocal2, (void*)(nLocal2 + nArg3), ((Object_1437440F0_2*)sub_0000000143742980(pArg1))->p18);
    long long* pLocal3 = (long long*)(&((Object_1437440F0_3*)sub_0000000143742980(pArg1))->n18);
    *pLocal3 += nArg3;
    return (void*)nArg3;
}
