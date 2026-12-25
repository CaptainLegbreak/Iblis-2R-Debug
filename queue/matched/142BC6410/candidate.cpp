// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BC6410;
struct Object_142BC6410_1;
struct Object_142BC6410_1
{
    char _unk0x00[0x20];
};
struct Object_142BC6410
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    Object_142BC6410_1 t10;                 // 0x10
};

void* sub_0000000140352CE0(void*);   // 0x0000000140352CE0
void* sub_0000000142C36BB0(void*);   // 0x0000000142C36BB0

// 0x0000000142BC6410
void* sub_0000000142BC6410(Object_142BC6410* pArg1, void* pArg2, void* pArg3)
{
    pArg1->n00 = *(unsigned char*)sub_0000000140352CE0(pArg2);
    pArg1->t10 = *(Object_142BC6410_1*)sub_0000000142C36BB0(pArg3);
    return pArg1;
}
