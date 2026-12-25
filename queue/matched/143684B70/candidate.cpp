// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143684B70;
struct Object_143684B70_1;
struct Object_143684B70_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7A7];
    Object_143684B70* p7C8;                 // 0x7C8
};
struct Object_143684B70
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    void* p18;                              // 0x18
};

void sub_00000001436A87E0(void*, void*, void*, void*);   // 0x00000001436A87E0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143684B70
void sub_0000000143684B70(Object_143684B70* pArg1, Object_143684B70_1* pArg2)
{
    sub_00000001436A87E0(&pArg1->n10, pArg1->p18, pArg2, &pArg2->n20);
    pArg2->p7C8 = pArg1;
    ++pArg1->n08;
}
