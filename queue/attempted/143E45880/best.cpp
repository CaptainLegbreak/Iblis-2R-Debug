// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14035CD90;
struct Object_14035CD90
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x9F];
    void* pA8;                              // 0xA8
    void* pB0;                              // 0xB0
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x7];
    unsigned char nC0;                      // 0xC0
};

extern char g_000000014899AF80[];   // 0x000000014899AF80
void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
void sub_000000014035CD90(Object_14035CD90*);   // 0x000000014035CD90
void* sub_0000000143E47F20(void*);   // 0x0000000143E47F20
void* sub_0000000143E48D80(void*);   // 0x0000000143E48D80
// iblis: differs its result is used here

// 0x0000000143E45880
void* sub_0000000143E45880(Object_14035CD90* pArg1)
{
    sub_0000000143E48D80(pArg1);
    pArg1->p00 = g_000000014899AF80;
    sub_0000000143E47F20(&pArg1->n08);
    pArg1->pA8 = nullptr;
    pArg1->pB0 = nullptr;
    sub_000000014033A4F0(&pArg1->nB8);
    pArg1->nC0 = 0;
    sub_000000014035CD90(pArg1);
    return pArg1;
}
