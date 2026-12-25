// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D83B00;
struct Object_142D83B00_1;
struct Object_142D83B00_2;
struct Object_142D83B00_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_142D83B00_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_142D83B00
{
    unsigned char n00;                      // 0x00
};

void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0

// 0x0000000142D83B00
bool sub_0000000142D83B00(Object_142D83B00_2** pArg1, Object_142D83B00* pArg2)
{
    return ((Object_142D83B00_1*)sub_000000014106B4B0(&pArg2->n00))->p08 == (*pArg1)->p08;
}
