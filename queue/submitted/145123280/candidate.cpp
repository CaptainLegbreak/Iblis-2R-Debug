// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145123280;
struct Object_145123280_1;
struct Object_145123280_2;
struct Object_145123280_2
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
    long long n18;                          // 0x18
};
struct Object_145123280_1
{
    void* _unk0x00[2];
};
struct Object_145123280
{
    void* _unk0x00[2];
};

void* sub_00000001450C6950(void*, void*, void*);   // 0x00000001450C6950
void* sub_00000001450C6B10(void*, void*);   // 0x00000001450C6B10

// 0x0000000145123280
void* sub_0000000145123280(Object_145123280_2* pArg1, void* pArg2)
{
    Object_145123280 tLocal1;
    Object_145123280_1 tLocal2;
    tLocal2 = *(Object_145123280_1*)sub_00000001450C6950(&tLocal1, pArg1, (void*)(pArg1->n10 + pArg1->n18));
    sub_00000001450C6B10(pArg2, &tLocal2);
    return pArg2;
}
