// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14392ED70;
struct Object_14392ED70_1;
struct Object_14392ED70_2;
struct Object_14392ED70_2
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0xFF];
    void* p130;                             // 0x130
};
struct Object_14392ED70_1
{
    char _unk0x00[0x8];
    Object_14392ED70_2* p08;                // 0x08
};
struct Object_14392ED70
{
    void* _unk0x00[3];
};

void* sub_000000014383D810(void*, void*, unsigned char);   // 0x000000014383D810
void sub_000000014383DA70(void*);   // 0x000000014383DA70

// 0x000000014392ED70
void* sub_000000014392ED70(Object_14392ED70_1* pArg1)
{
    Object_14392ED70 tLocal1;
    sub_000000014383D810(&tLocal1, pArg1->p08->p130, 1);
    void* pLocal2 = &pArg1->p08->n30;
    sub_000000014383DA70(&tLocal1);
    return pLocal2;
}
