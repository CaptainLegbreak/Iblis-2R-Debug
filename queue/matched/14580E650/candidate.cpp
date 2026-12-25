// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14580E650;
struct Object_14580E650
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x2F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x27];
    unsigned char n88;                      // 0x88
};

extern char g_00000001494B43A8[];   // 0x00000001494B43A8
void sub_000000014033AB80(void*);   // 0x000000014033AB80
void sub_0000000140356920(void*);   // 0x0000000140356920
void sub_00000001452F1650(void*);   // 0x00000001452F1650
bool sub_000000014580E770(void*);   // 0x000000014580E770
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014580E650
void sub_000000014580E650(Object_14580E650* pArg1)
{
    pArg1->p00 = g_00000001494B43A8;
    sub_000000014580E770(pArg1);
    sub_0000000140356920(&pArg1->n88);
    sub_0000000140356920(&pArg1->n60);
    sub_000000014033AB80(&pArg1->n30);
    sub_00000001452F1650(&pArg1->n20);
}
