// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145123C60;
struct Object_145123C60_1;
struct Object_145123C60_2;
struct Object_145123C60_2
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_145123C60_1
{
    void* _unk0x00[2];
};
struct Object_145123C60
{
    void* _unk0x00[2];
};

void* sub_00000001450C6950(void*, void*, void*);   // 0x00000001450C6950
void* sub_00000001450C6B10(void*, void*);   // 0x00000001450C6B10

// 0x0000000145123C60
void* sub_0000000145123C60(Object_145123C60_2* pArg1, void* pArg2)
{
    Object_145123C60 tLocal1;
    Object_145123C60_1 tLocal2;
    tLocal2 = *(Object_145123C60_1*)sub_00000001450C6950(&tLocal1, pArg1, pArg1->p10);
    sub_00000001450C6B10(pArg2, &tLocal2);
    return pArg2;
}
