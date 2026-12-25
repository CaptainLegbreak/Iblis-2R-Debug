// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E45A90;
struct Object_143E45A90
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x77];
    void* p80;                              // 0x80
    void* p88;                              // 0x88
    unsigned char n90;                      // 0x90
    char _unk0x91[0x7];
    unsigned char n98;                      // 0x98
};

extern char g_000000014899B1B0[];   // 0x000000014899B1B0
void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
void sub_000000014038EE60(void*);   // 0x000000014038EE60
void* sub_0000000143E47FB0(void*);   // 0x0000000143E47FB0
void* sub_0000000143E48D80(void*);   // 0x0000000143E48D80
// iblis: differs its result is used here

// 0x0000000143E45A90
void* sub_0000000143E45A90(Object_143E45A90* pArg1)
{
    sub_0000000143E48D80(pArg1);
    pArg1->p00 = g_000000014899B1B0;
    sub_0000000143E47FB0(&pArg1->n08);
    pArg1->p80 = nullptr;
    pArg1->p88 = nullptr;
    sub_000000014033A4F0(&pArg1->n90);
    pArg1->n98 = 0;
    sub_000000014038EE60(pArg1);
    return pArg1;
}
