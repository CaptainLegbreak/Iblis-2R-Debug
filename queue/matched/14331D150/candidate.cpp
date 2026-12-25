// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14331D150;
struct Object_14331D150_1;
struct Object_14331D150_1
{
    char _unk0x00[0x38];
};
struct Object_14331D150
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    Object_14331D150_1 t10;                 // 0x10
};

// 0x000000014331D150
void* sub_000000014331D150(Object_14331D150* pArg1, void* pArg2, void** pArg3, Object_14331D150_1* pArg4)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = *pArg3;
    pArg1->t10 = *pArg4;
    return pArg1;
}
