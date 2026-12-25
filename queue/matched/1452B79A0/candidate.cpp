// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452B79A0;
struct Object_1452B79A0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_00000001493C1858[];   // 0x00000001493C1858
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001452C1370(void*);   // 0x00000001452C1370

// 0x00000001452B79A0
void* sub_00000001452B79A0(Object_1452B79A0* pArg1)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_00000001493C1858;
    void* pLocal1 = sub_0000000140335550((void*)88, &pArg1->n10);
    sub_00000001452C1370(pLocal1);
    return pArg1;
}
