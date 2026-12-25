// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14392F540;
struct Object_14392F540_1;
struct Object_14392F540_2;
struct Object_14392F540_2
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
    char _unk0x4C[0xE4];
    void* p130;                             // 0x130
};
struct Object_14392F540_1
{
    char _unk0x00[0x8];
    Object_14392F540_2* p08;                // 0x08
};
struct Object_14392F540
{
    void* _unk0x00[3];
};

void* sub_000000014383D810(void*, void*, unsigned char);   // 0x000000014383D810
void sub_000000014383DA70(void*);   // 0x000000014383DA70

// 0x000000014392F540
int sub_000000014392F540(Object_14392F540_1* pArg1)
{
    Object_14392F540 tLocal1;
    sub_000000014383D810(&tLocal1, pArg1->p08->p130, 1);
    int nLocal2 = pArg1->p08->n48;
    sub_000000014383DA70(&tLocal1);
    return nLocal2;
}
