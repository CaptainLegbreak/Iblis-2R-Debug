// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143032EC0;
struct Object_143032EC0_1;
struct Object_143032EC0_2;
struct Object_143032EC0_3;
struct Object_143032EC0_3
{
    char _unk0x00[0x1C];
    unsigned char n1C;                      // 0x1C
};
struct Object_143032EC0_2
{
    void* _unk0x00[2];
};
struct Object_143032EC0_1
{
    char _unk0x00[0xC];
};
#pragma pack(push, 1)
struct Object_143032EC0
{
    void* _unk0x00[1];
    int _unk0x08;
};
#pragma pack(pop)

void* sub_0000000143044B20(void*, void*, void*, void*);   // 0x0000000143044B20

// 0x0000000143032EC0
void* sub_0000000143032EC0(Object_143032EC0_1* pArg1, Object_143032EC0_3* pArg2, void* pArg3, Object_143032EC0* pArg4)
{
    Object_143032EC0 tLocal1;
    tLocal1 = *pArg4;
    Object_143032EC0_1 tLocal2;
    Object_143032EC0_2 tLocal3;
    tLocal2 = *(Object_143032EC0_1*)sub_0000000143044B20(&tLocal3, &pArg2->n1C, pArg3, &tLocal1);
    *pArg1 = tLocal2;
    return pArg1;
}
