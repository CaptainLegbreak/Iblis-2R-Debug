// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434DBF20;
struct Object_1434DBF20
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x17];
    unsigned char n40;                      // 0x40
};

extern char g_00000001482077F8[];   // 0x00000001482077F8
void sub_00000001434DB460(void*);   // 0x00000001434DB460
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001434DB580(void*);   // 0x00000001434DB580
void sub_00000001434DB5E0(void*);   // 0x00000001434DB5E0

// 0x00000001434DBF20
void sub_00000001434DBF20(Object_1434DBF20* pArg1)
{
    pArg1->p00 = g_00000001482077F8;
    sub_00000001434DB460(&pArg1->n40);
    sub_00000001434DB5E0(&pArg1->n28);
    sub_00000001434DB580(&pArg1->n10);
}
