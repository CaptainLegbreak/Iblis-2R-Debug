// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DDCC50;
struct Object_142DDCC50
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001414BEE90(void*);   // 0x00000001414BEE90
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142DA8530(void*);   // 0x0000000142DA8530
void* sub_0000000142DA8570(void*, void*);   // 0x0000000142DA8570

// 0x0000000142DDCC50
void* sub_0000000142DDCC50(Object_142DDCC50* pArg1)
{
    Object_142DDCC50* pLocal1 = pArg1;
    sub_0000000142DA8570(pLocal1, nullptr);
    sub_0000000142DA8530(&pArg1->n08);
    sub_00000001414BEE90(&pArg1->n10);
    return pArg1;
}
