// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145199700;
struct Object_145199700
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                      // 0x38
};

bool sub_0000000145187B30(void*, void*, void*, void*, void*);   // 0x0000000145187B30
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000145199700
int sub_0000000145199700(Object_145199700* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1->p08;
    if (sub_0000000145187B30(pLocal1, &pArg1->n10, &pArg1->n38, pArg2, pArg3))
        return 0;
    return 1;
}
