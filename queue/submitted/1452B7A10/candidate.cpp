// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452B7A10;
struct Object_1452B7A10
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_00000001493C18A8[];   // 0x00000001493C18A8
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001452C1650(void*);   // 0x00000001452C1650

// 0x00000001452B7A10
void* sub_00000001452B7A10(Object_1452B7A10* pArg1)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_00000001493C18A8;
    void* pLocal1 = sub_0000000140335550((void*)136, &pArg1->n10);
    sub_00000001452C1650(pLocal1);
    return pArg1;
}
