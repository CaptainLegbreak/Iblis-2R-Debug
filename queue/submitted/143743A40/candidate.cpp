// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143743A40;
struct Object_143743A40_1;
struct Object_143743A40_2;
struct Object_143743A40_2
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_143743A40_1
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};
struct Object_143743A40
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};

void* sub_0000000140941530(void*, void*);   // 0x0000000140941530
void* sub_00000001435093F0(void*, void*);   // 0x00000001435093F0
void* sub_0000000143742900(void*);   // 0x0000000143742900

// 0x0000000143743A40
void* sub_0000000143743A40(void* pArg1, long long nArg2)
{
    Object_143743A40* pLocal1 = (Object_143743A40*)sub_0000000143742900(pArg1);
    nArg2 = (long long)sub_00000001435093F0((void*)nArg2, sub_0000000140941530(((Object_143743A40_1*)sub_0000000143742900(pArg1))->p20, pLocal1->p30));
    long long* pLocal2 = (long long*)(&((Object_143743A40_2*)sub_0000000143742900(pArg1))->n20);
    *pLocal2 += nArg2;
    return (void*)nArg2;
}
