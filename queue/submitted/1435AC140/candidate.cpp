// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435AC140;
struct Object_1435AC140
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x9F];
    unsigned char nB0;                      // 0xB0
};

extern char g_00000001482298A8[];   // 0x00000001482298A8
void sub_0000000143531190(void*);   // 0x0000000143531190
void sub_00000001435AC390(void*);   // 0x00000001435AC390
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001435AE6F0(void*);   // 0x00000001435AE6F0
void sub_00000001435AE790(void*);   // 0x00000001435AE790

// 0x00000001435AC140
void sub_00000001435AC140(Object_1435AC140* pArg1)
{
    pArg1->p00 = g_00000001482298A8;
    sub_00000001435AC390(pArg1);
    sub_0000000143531190(&pArg1->nB0);
    sub_00000001435AE6F0(&pArg1->n10);
    sub_00000001435AE790(pArg1);
}
