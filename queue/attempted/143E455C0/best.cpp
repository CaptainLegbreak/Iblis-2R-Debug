// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E455C0;
struct Object_143E455C0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x97];
    void* pA0;                              // 0xA0
    void* pA8;                              // 0xA8
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x7];
    unsigned char nB8;                      // 0xB8
};

extern char g_000000014899B0C0[];   // 0x000000014899B0C0
void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
void sub_0000000140FA0960(void*);   // 0x0000000140FA0960
void* sub_0000000143E47E60(void*);   // 0x0000000143E47E60
void* sub_0000000143E48D80(void*);   // 0x0000000143E48D80
// iblis: differs its result is used here

// 0x0000000143E455C0
void* sub_0000000143E455C0(Object_143E455C0* pArg1)
{
    sub_0000000143E48D80(pArg1);
    pArg1->p00 = g_000000014899B0C0;
    sub_0000000143E47E60(&pArg1->n08);
    pArg1->pA0 = nullptr;
    pArg1->pA8 = nullptr;
    sub_000000014033A4F0(&pArg1->nB0);
    pArg1->nB8 = 0;
    sub_0000000140FA0960(pArg1);
    return pArg1;
}
