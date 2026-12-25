// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431D3000;
struct Object_1431D3000
{
    void* p00;                              // 0x00
    char _unk0x08[0x200];
    void* p208;                             // 0x208
};

extern char g_00000001481037B0[];   // 0x00000001481037B0
extern char g_000000014B079570[];   // 0x000000014B079570
void sub_00000001431701B0(void*);   // 0x00000001431701B0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001431D3070(void*);   // 0x00000001431D3070
// iblis: differs this caller does not show the class behind the pointer
float sub_00000001431D4130(void*, void*);   // 0x00000001431D4130

// 0x00000001431D3000
void sub_00000001431D3000(Object_1431D3000* pArg1)
{
    pArg1->p00 = g_00000001481037B0;
    if (pArg1->p208)
    {
        sub_00000001431D4130(g_000000014B079570, sub_00000001431D3070(pArg1));
        pArg1->p208 = nullptr;
    }
    sub_00000001431701B0(pArg1);
}
