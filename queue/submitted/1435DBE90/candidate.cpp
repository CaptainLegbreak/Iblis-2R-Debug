// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435DBE90;
struct Object_1435DBE90
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void sub_00000001435DB680(void*, void*);   // 0x00000001435DB680
void sub_00000001435EFE40(void*, void*);   // 0x00000001435EFE40

// 0x00000001435DBE90
void sub_00000001435DBE90(Object_1435DBE90* pArg1, void* pArg2)
{
    sub_00000001435EFE40(&pArg1->n08, (void*)"# ");
    sub_00000001435EFE40(&pArg1->n08, pArg2);
    unsigned char nLocal1 = 10;
    sub_00000001435DB680(&pArg1->n08, &nLocal1);
}
