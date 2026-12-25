// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145807090;
struct Object_145807090_1;
struct Object_145807090_2;
struct Object_145807090_2
{
    char _unk0x00[0x8];
};
struct Object_145807090_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x4F];
    unsigned char n50;                      // 0x50
};
struct Object_145807090
{
    char _unk0x00[0x50];
    Object_145807090_2 t50;                 // 0x50
};

void* sub_0000000140339D90(void*, void*);   // 0x0000000140339D90
void* sub_0000000141018260(void*);   // 0x0000000141018260
void* sub_00000001458076C0(void*);   // 0x00000001458076C0

// 0x0000000145807090
void* sub_0000000145807090(Object_145807090* pArg1, Object_145807090_1* pArg2)
{
    Object_145807090* pLocal1 = pArg1;
    sub_0000000140339D90(pLocal1, sub_0000000141018260(&pArg2->n00));
    pArg1->t50 = *(Object_145807090_2*)sub_00000001458076C0(&pArg2->n50);
    return pArg1;
}
