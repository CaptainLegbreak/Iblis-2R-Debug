// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435D5DF0;
struct Object_1435D5DF0_1;
struct Object_1435D5DF0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1435D5DF0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
    char _unk0x15[0xF];
    int n24;                                // 0x24
    void* p28;                              // 0x28
    unsigned char n30;                      // 0x30
};

bool sub_00000001435D5EF0(void*, void*, void*, unsigned char, int, unsigned int, int, int, void*, void*, int, void*, void*, void*, unsigned char);   // 0x00000001435D5EF0

// 0x00000001435D5DF0
bool Prepare(void* pArg1, void* pArg2, Object_1435D5DF0* pArg3, Object_1435D5DF0_1* pArg4, void* pArg5, int nArg6, void* pArg7, void* pArg8, void* pArg9, unsigned char nArg10)
{
    return sub_00000001435D5EF0(pArg1, pArg2, &pArg3->n14, pArg3->n30, pArg3->n24, pArg3->n10, pArg4->n00, pArg4->n04, pArg3->p28, pArg5, nArg6, pArg7, pArg8, pArg9, nArg10);
}
