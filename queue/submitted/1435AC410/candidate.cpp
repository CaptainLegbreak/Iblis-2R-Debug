// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435AC410;
struct Object_1435AC410_1;
struct Object_1435AC410_2;
struct Object_1435AC410_2
{
    char _unk0x00[0xD0];
    void* pD0;                              // 0xD0
};
struct Object_1435AC410_1
{
    void* _unk0x00[2];
};
struct Object_1435AC410
{
    char _unk0x00[0x10];
};

void* sub_00000001435AE380(void*, void*);   // 0x00000001435AE380
int sub_00000001435F20E0(void*, void*);   // 0x00000001435F20E0

// 0x00000001435AC410
bool sub_00000001435AC410(Object_1435AC410_2* pArg1, void* pArg2)
{
    Object_1435AC410 tLocal1;
    Object_1435AC410_1 tLocal2;
    tLocal1 = *(Object_1435AC410*)sub_00000001435AE380(&tLocal2, pArg2);
    return !sub_00000001435F20E0(pArg1->pD0, &tLocal1);
}
