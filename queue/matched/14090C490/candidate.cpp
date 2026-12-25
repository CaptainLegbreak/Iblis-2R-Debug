// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090C490;
struct Object_14090C490_1;
struct Object_14090C490_1
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_14090C490
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

void sub_00000001409A6150(unsigned char, void*, void*);   // 0x00000001409A6150
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014090C490
void sub_000000014090C490(unsigned char nArg1, Object_14090C490* pArg2, Object_14090C490_1* pArg3)
{
    Object_14090C490* pLocal1 = pArg2;
    Object_14090C490_1* pLocal2 = pArg3;
    void* pLocal3 = pLocal1 ? pLocal1->p18 : nullptr;
    void* pLocal4 = pLocal2 ? pLocal2->p18 : nullptr;
    sub_00000001409A6150(nArg1, pLocal3, pLocal4);
}
