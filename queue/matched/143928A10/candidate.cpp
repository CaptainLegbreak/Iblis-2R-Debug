// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143928A10;
struct Object_143928A10_1;
struct Object_143928A10_1
{
    void* _unk0x00[2];
};
struct Object_143928A10
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};

void* sub_000000014383D810(void*, void*, unsigned char);   // 0x000000014383D810
void sub_000000014383DA70(void*);   // 0x000000014383DA70
void sub_0000000143858CD0(void*);   // 0x0000000143858CD0
int sub_000000014395F830(void*);   // 0x000000014395F830
void sub_000000014395F8B0(void*);   // 0x000000014395F8B0

// 0x0000000143928A10
int sub_0000000143928A10(Object_143928A10* pArg1)
{
    sub_000000014395F8B0(&pArg1->n00);
    Object_143928A10_1 tLocal1;
    sub_000000014383D810(&tLocal1, &pArg1->n18, 1);
    sub_000000014383DA70(&tLocal1);
    sub_0000000143858CD0(&pArg1->n18);
    return sub_000000014395F830(&pArg1->n00);
}
