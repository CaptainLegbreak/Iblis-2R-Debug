// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101EE90;
struct Object_14101EE90_1;
struct Object_14101EE90_1
{
    float f00;                              // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};
struct Object_14101EE90
{
    float f00;                              // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};

bool sub_00000001404ED080(void*, void*);   // 0x00000001404ED080

// 0x000000014101EE90
bool sub_000000014101EE90(Object_14101EE90* pArg1, Object_14101EE90_1* pArg2)
{
    return pArg1->f00 == pArg2->f00 && sub_00000001404ED080(&pArg1->n08, &pArg2->n08);
}
