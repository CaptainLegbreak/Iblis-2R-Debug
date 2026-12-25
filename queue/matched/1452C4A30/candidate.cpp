// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1452C4A30)(void*, void*);
struct Object_1452C4A30;
struct Object_1452C4A30_1;
struct Object_1452C4A30_2;
struct Object_1452C4A30_2
{
    char _unk0x00[0x30];
    Fn_1452C4A30 p30;                       // 0x30
};
struct Object_1452C4A30_1
{
    char _unk0x00[0x30];
    Object_1452C4A30_2* p30;                // 0x30
    char _unk0x38[0x40];
    unsigned char n78;                      // 0x78
};
struct Object_1452C4A30
{
    Object_1452C4A30_1* p00;                // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};

bool sub_0000000143CC2F30(void*);   // 0x0000000143CC2F30
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001452C7300(void*, void*);   // 0x00000001452C7300
void* sub_00000001452CE130(void*);   // 0x00000001452CE130

// 0x00000001452C4A30
void sub_00000001452C4A30(Object_1452C4A30* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    if (sub_0000000143CC2F30(pArg2) && (pLocal1 = &pArg1->p00->n78, sub_00000001452C7300(pLocal1, pArg1->p08)))
    {
        void* pLocal2 = &pArg1->p00->p30;
        Fn_1452C4A30 pLocal3 = pArg1->p00->p30->p30;
        void* pLocal4 = sub_00000001452CE130(&pArg1->n10);
        pLocal3(pLocal2, pLocal4);
    }
}
