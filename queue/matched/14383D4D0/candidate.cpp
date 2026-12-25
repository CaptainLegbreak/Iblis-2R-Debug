// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14383D4D0;
struct Object_14383D4D0_1;
struct Object_14383D4D0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_14383D4D0
{
    char _unk0x00;
    unsigned char n01;                      // 0x01
    short _unk0x02;
    int _unk0x04;
    void* _unk0x08[1];
};

void* sub_000000014383C3D0(void*, unsigned char, void*, void*);   // 0x000000014383C3D0
void sub_000000014383E030(void*);   // 0x000000014383E030

// 0x000000014383D4D0
void* sub_000000014383D4D0(Object_14383D4D0_1* pArg1, void* pArg2)
{
    Object_14383D4D0 tLocal1;
    sub_000000014383C3D0(&pArg1->n00, tLocal1.n01, pArg2, &tLocal1);
    sub_000000014383E030(pArg1);
    return pArg1;
}
