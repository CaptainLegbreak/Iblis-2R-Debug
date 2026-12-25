// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435DBF10;
struct Object_1435DBF10
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void sub_00000001435DB680(void*, void*);   // 0x00000001435DB680

// 0x00000001435DBF10
void sub_00000001435DBF10(Object_1435DBF10* pArg1)
{
    unsigned char nLocal1 = 10;
    sub_00000001435DB680(&pArg1->n08, &nLocal1);
}
