// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14337E620;
struct Object_14337E620
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    void* p20;                              // 0x20
    char _unk0x28[0x10];
    unsigned char n38;                      // 0x38
};

extern char g_00000001481AA120[];   // 0x00000001481AA120
extern char g_00000001481AA318[];   // 0x00000001481AA318
void sub_000000014337F630(void*);   // 0x000000014337F630
void sub_000000014337F7A0(void*);   // 0x000000014337F7A0
void sub_000000014338D850(void*);   // 0x000000014338D850
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014337E620
void sub_000000014337E620(Object_14337E620* pArg1)
{
    pArg1->p00 = g_00000001481AA120;
    pArg1->p20 = g_00000001481AA318;
    sub_000000014338D850(pArg1);
    sub_000000014337F630(&pArg1->n38);
    sub_000000014337F7A0(pArg1);
}
