// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457854B0;
struct Object_1457854B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x658];
    unsigned char n660;                     // 0x660
    char _unk0x661[0x7];
    unsigned char n668;                     // 0x668
    char _unk0x669[0xF];
    unsigned char n678;                     // 0x678
};

extern char g_00000001494972D8[];   // 0x00000001494972D8
void sub_000000014033AB80(void*);   // 0x000000014033AB80
void sub_0000000145157B40(void*);   // 0x0000000145157B40
void sub_0000000145786390(void*);   // 0x0000000145786390
float sub_0000000145788550(void*);   // 0x0000000145788550
void sub_00000001457C2AE0(void*);   // 0x00000001457C2AE0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001457854B0
void sub_00000001457854B0(Object_1457854B0* pArg1)
{
    pArg1->p00 = g_00000001494972D8;
    sub_0000000145788550(pArg1);
    sub_0000000145786390(&pArg1->n678);
    sub_0000000145157B40(&pArg1->n668);
    sub_000000014033AB80(&pArg1->n660);
    sub_00000001457C2AE0(pArg1);
}
