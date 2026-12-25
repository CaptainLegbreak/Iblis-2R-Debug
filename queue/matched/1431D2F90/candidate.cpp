// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431D2F90;
struct Object_1431D2F90
{
    void* p00;                              // 0x00
    char _unk0x08[0x1F8];
    short n200;                             // 0x200
    unsigned char n202;                     // 0x202
    char _unk0x203[0x5];
    void* p208;                             // 0x208
};

extern char g_00000001481037B0[];   // 0x00000001481037B0
void* sub_00000001431865C0(void*, int);   // 0x00000001431865C0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001431D2F90
void* sub_00000001431D2F90(Object_1431D2F90* pArg1)
{
    sub_00000001431865C0(pArg1, 6);
    pArg1->p00 = g_00000001481037B0;
    pArg1->n200 = 0;
    pArg1->n202 = 0;
    pArg1->p208 = nullptr;
    return pArg1;
}
