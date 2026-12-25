// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143602080;
struct Object_143602080
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    void* p20;                              // 0x20
    char _unk0x28[0x8];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7F];
    void* pB0;                              // 0xB0
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x7];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x2F];
    unsigned char nF0;                      // 0xF0
};

void sub_00000001409A5810(void*, void*);   // 0x00000001409A5810
void sub_00000001435FB740(void*);   // 0x00000001435FB740
void sub_0000000143601280(void*, void*);   // 0x0000000143601280
void sub_0000000143603930(void*);   // 0x0000000143603930
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143637090(void*);   // 0x0000000143637090
void sub_000000014378F680(void*);   // 0x000000014378F680

// 0x0000000143602080
void sub_0000000143602080(Object_143602080* pArg1)
{
    void* pLocal1 = pArg1->p00;
    sub_0000000143601280(pLocal1, pArg1->pB0);
    void* pLocal2 = pArg1->p00;
    sub_00000001409A5810(pLocal2, pArg1->p20);
    sub_000000014378F680(&pArg1->nB8);
    sub_0000000143603930(&pArg1->nF0);
    sub_00000001435FB740(&pArg1->nC0);
    sub_0000000143637090(&pArg1->n30);
}
