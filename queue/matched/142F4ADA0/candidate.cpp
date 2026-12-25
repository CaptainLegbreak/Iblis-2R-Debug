// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F4ADA0;
struct Object_142F4ADA0_1;
struct Object_142F4ADA0_2;
struct Object_142F4ADA0_3;
struct sub_000000014033A950_Object;
struct Object_142F4ADA0_3
{
    char _unk0x00[0xB8];
    void* pB8;                              // 0xB8
};
struct Object_142F4ADA0_2
{
    void* _unk0x00[4];
};
struct Object_142F4ADA0_1
{
    void* _unk0x00[3];
};
struct Object_142F4ADA0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                      // 0x50
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
bool sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
// iblis: differs the result is used here
bool sub_0000000142B3FDC0(void*, void*);   // 0x0000000142B3FDC0
int sub_0000000142CC3F20(void*);   // 0x0000000142CC3F20
void* sub_0000000142F45500(void*);   // 0x0000000142F45500
void* sub_0000000142F45900(void*);   // 0x0000000142F45900
void* sub_0000000142F511F0(void*, void*);   // 0x0000000142F511F0
void* sub_0000000142F55990(void*, void*);   // 0x0000000142F55990

// 0x0000000142F4ADA0
void* sub_0000000142F4ADA0(Object_142F4ADA0* pArg1)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n48);
    long long nLocal2 = 0;
    void* pLocal3 = &pArg1->n50;
    Object_142F4ADA0_1 tLocal4;
    sub_0000000142F511F0(pLocal3, &tLocal4);
    Object_142F4ADA0_2 tLocal5;
    sub_0000000142F55990(pLocal3, &tLocal5);
    for (; sub_0000000142B3FDC0(&tLocal4, &tLocal5); sub_0000000142F45900(&tLocal4))
    {
        Object_142F4ADA0_3* pLocal6 = (Object_142F4ADA0_3*)sub_0000000142F45500(&tLocal4);
        nLocal2 += (long long)sub_0000000142CC3F20(pLocal6->pB8);
    }
    long long nLocal7 = nLocal2;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return (void*)nLocal7;
}
