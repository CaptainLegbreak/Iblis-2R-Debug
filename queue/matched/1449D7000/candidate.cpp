// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449D7000;
struct Object_1449D7000
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
};

void sub_00000001449905B0(void*, void*, void*, void*);   // 0x00000001449905B0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001449D7000
void sub_00000001449D7000(Object_1449D7000* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p00;
    sub_00000001449905B0(pLocal1, pArg2, &pArg1->n08, &pArg1->n20);
}
