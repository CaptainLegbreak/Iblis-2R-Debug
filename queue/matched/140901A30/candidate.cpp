// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140901A30;
struct Object_140901A30
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_00000001409019D0(void*);   // 0x00000001409019D0
void sub_0000000140902910(int*, int*);   // 0x0000000140902910

// 0x0000000140901A30
void* sub_0000000140901A30(Object_140901A30* pArg1, void* pArg2)
{
    sub_00000001409019D0(&pArg1->n08);
    sub_0000000140902910((int*)pArg1, (int*)pArg2);
    return pArg1;
}
