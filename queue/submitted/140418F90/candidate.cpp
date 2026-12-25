// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140418F90;
struct Object_140418F90_1;
struct Object_140418F90_2;
struct Object_140418F90_1
{
    char _unk0x00[0x8];
};
struct Object_140418F90_2
{
    Object_140418F90_1 t00;                 // 0x00
};
struct Object_140418F90
{
    Object_140418F90_1 t00;                 // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_0000000140352CE0(void*);   // 0x0000000140352CE0
void* sub_000000014041B660(void*);   // 0x000000014041B660

// 0x0000000140418F90
void* sub_0000000140418F90(Object_140418F90* pArg1, void* pArg2, void* pArg3)
{
    pArg1->t00 = ((Object_140418F90_2*)sub_000000014041B660(pArg2))->t00;
    pArg1->n08 = *(unsigned char*)sub_0000000140352CE0(pArg3);
    return pArg1;
}
