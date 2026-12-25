// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143742620;
struct Object_143742620_1;
struct Object_143742620_2;
struct Object_143742620_3;
struct Object_143742620_4;
struct Object_143742620_4
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_143742620_3
{
    char _unk0x00[0x20];
    long long n20;                          // 0x20
};
struct Object_143742620_2
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};
struct Object_143742620_1
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};
struct Object_143742620
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};

void* sub_00000001409414C0(void*, void*, void*);   // 0x00000001409414C0
void* sub_0000000140941530(void*, void*);   // 0x0000000140941530
void* sub_00000001435093F0(void*, void*);   // 0x00000001435093F0
void* sub_0000000143742900(void*);   // 0x0000000143742900

// 0x0000000143742620
void* sub_0000000143742620(void* pArg1, void* pArg2, long long nArg3)
{
    nArg3 = (long long)sub_00000001435093F0((void*)nArg3, sub_0000000140941530(((Object_143742620*)sub_0000000143742900(pArg1))->p20, ((Object_143742620_1*)sub_0000000143742900(pArg1))->p30));
    sub_00000001409414C0(((Object_143742620_2*)sub_0000000143742900(pArg1))->p20, (void*)(((Object_143742620_3*)sub_0000000143742900(pArg1))->n20 + nArg3), pArg2);
    long long* pLocal1 = (long long*)(&((Object_143742620_4*)sub_0000000143742900(pArg1))->n20);
    *pLocal1 += nArg3;
    return (void*)nArg3;
}
