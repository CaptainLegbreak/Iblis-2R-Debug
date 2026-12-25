// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143ECF150;
struct Object_143ECF150_1;
struct Object_143ECF150_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x4F];
    unsigned char n50;                      // 0x50
};
struct Object_143ECF150
{
    char _unk0x00[0x50];
    int n50;                                // 0x50
};

void* sub_0000000141980B90(void*, void*);   // 0x0000000141980B90
void* sub_0000000143ECF680(void*);   // 0x0000000143ECF680
void* sub_0000000143ECF6A0(void*);   // 0x0000000143ECF6A0

// 0x0000000143ECF150
void* sub_0000000143ECF150(Object_143ECF150* pArg1, Object_143ECF150_1* pArg2)
{
    Object_143ECF150* pLocal1 = pArg1;
    sub_0000000141980B90(pLocal1, sub_0000000143ECF680(&pArg2->n00));
    pArg1->n50 = *(int*)sub_0000000143ECF6A0(&pArg2->n50);
    return pArg1;
}
