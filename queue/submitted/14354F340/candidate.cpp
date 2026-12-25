// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14354F340;
struct Object_14354F340
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x9F];
    unsigned char nD0;                      // 0xD0
};

extern char g_00000001482143D0[];   // 0x00000001482143D0
void* sub_0000000143537330();   // 0x0000000143537330
void* sub_0000000143550040(void*);   // 0x0000000143550040
void* sub_0000000143550070(void*, void*, int, int);   // 0x0000000143550070
void* sub_0000000143550100(void*, void*);   // 0x0000000143550100
void* sub_00000001435501F0(void*);   // 0x00000001435501F0
unsigned char sub_000000014378F650(void*);   // 0x000000014378F650
bool sub_0000000143796820(void*);   // 0x0000000143796820

// 0x000000014354F340
void* sub_000000014354F340(Object_14354F340* pArg1)
{
    sub_00000001435501F0(pArg1);
    pArg1->p00 = g_00000001482143D0;
    sub_0000000143550100(&pArg1->n18, sub_0000000143537330());
    sub_0000000143550070(&pArg1->n30, sub_0000000143537330(), 32, 1);
    sub_0000000143550040(&pArg1->nD0);
    sub_0000000143796820(&pArg1->n08);
    sub_000000014378F650(&pArg1->n10);
    return pArg1;
}
