// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436478A0;
struct Object_1436478A0
{
    void** p00;                             // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    unsigned char n50;                      // 0x50
    char _unk0x51[0x2F];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x7];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x7];
    unsigned char n90;                      // 0x90
    unsigned char n91;                      // 0x91
    unsigned char n92;                      // 0x92
};

extern void* g_0000000148245720;   // 0x0000000148245720
void sub_00000001416FC730(void*);   // 0x00000001416FC730
void* sub_000000014364DA80(void*, void*, int);   // 0x000000014364DA80
void* sub_0000000143660DC0(void*);   // 0x0000000143660DC0
// iblis: differs this caller does not show the class behind the pointer
bool bcCreateSemaphore(void*, int);   // 0x00000001437ADD20
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001436478A0
void* sub_00000001436478A0(Object_1436478A0* pArg1, void** pArg2)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = nullptr;
    pArg1->p10 = nullptr;
    sub_0000000143660DC0(&pArg1->n18);
    pArg1->p20 = g_0000000148245720;
    pArg1->p28 = nullptr;
    pArg1->p30 = nullptr;
    pArg1->p38 = nullptr;
    pArg1->p40 = nullptr;
    pArg1->p48 = nullptr;
    void* pLocal1 = &pArg1->n50;
    sub_000000014364DA80(pLocal1, *pArg2, 16);
    pArg1->n90 = 0;
    pArg1->n91 = 0;
    pArg1->n92 = 0;
    sub_00000001416FC730(&pArg1->n80);
    bcCreateSemaphore(&pArg1->n88, 0);
    return pArg1;
}
