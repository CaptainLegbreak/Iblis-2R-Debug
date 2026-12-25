// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143682950)(void*);
struct Object_143682950;
struct Object_143682950
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    Fn_143682950 p38;                       // 0x38
    Object_143682950* p40;                  // 0x40
    void* p48;                              // 0x48
    char _unk0x50[0x28];
    void* p78;                              // 0x78
    int n80;                                // 0x80
    char _unk0x84[0x1C];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x117];
    void* p1B8;                             // 0x1B8
};

void sub_00000001436818E0(void*);   // 0x00000001436818E0

// 0x0000000143682950
void sub_0000000143682950(Object_143682950* pArg1)
{
    if (pArg1->p38)
        pArg1->p38(pArg1->p40);
    pArg1->p28 = nullptr;
    pArg1->p30 = nullptr;
    pArg1->p38 = nullptr;
    pArg1->p40 = pArg1;
    pArg1->p20 = nullptr;
    pArg1->p48 = nullptr;
    pArg1->p78 = nullptr;
    sub_00000001436818E0(&pArg1->nA0);
    pArg1->n18 = 0;
    pArg1->n1C &= -5;
    pArg1->p1B8 = (void*)1;
    pArg1->n80 = 0;
}
