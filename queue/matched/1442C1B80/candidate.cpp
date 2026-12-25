// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442C1B80;
struct Object_1442C1B80_1;
struct Object_1442C1B80_1
{
    char _unk0x00[0x10];
    Object_1442C1B80* p10;                  // 0x10
};
struct Object_1442C1B80
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};

// 0x00000001442C1B80
int sub_00000001442C1B80(void* pArg1, Object_1442C1B80_1* pArg2)
{
    Object_1442C1B80* pLocal1 = pArg2->p10;
    if (pLocal1)
        pLocal1->n10 = 0;
    return 0;
}
