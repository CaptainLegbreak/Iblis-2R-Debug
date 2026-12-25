// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E31D90;
struct Object_143E31D90
{
    void* p00;                              // 0x00
    char _unk0x08[0x50];
    int n58;                                // 0x58
    int n5C;                                // 0x5C
    unsigned char n60;                      // 0x60
};

extern char g_0000000148993A20[];   // 0x0000000148993A20
void* sub_0000000141A0E050(void*);   // 0x0000000141A0E050
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143E31D90
void* sub_0000000143E31D90(Object_143E31D90* pArg1)
{
    sub_0000000141A0E050(pArg1);
    pArg1->p00 = g_0000000148993A20;
    pArg1->n58 = 0;
    pArg1->n5C = 0;
    pArg1->n60 = 0;
    return pArg1;
}
