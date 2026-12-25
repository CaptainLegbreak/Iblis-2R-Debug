// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E45B40;
struct Object_143E45B40
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x257];
    void* p260;                             // 0x260
    void* p268;                             // 0x268
    unsigned char n270;                     // 0x270
    char _unk0x271[0x7];
    unsigned char n278;                     // 0x278
};

extern char g_000000014899B2C8[];   // 0x000000014899B2C8
void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
void sub_00000001404CA040(void*);   // 0x00000001404CA040
void* sub_0000000143E47FE0(void*);   // 0x0000000143E47FE0
void* sub_0000000143E48D80(void*);   // 0x0000000143E48D80
// iblis: differs its result is used here

// 0x0000000143E45B40
void* sub_0000000143E45B40(Object_143E45B40* pArg1)
{
    sub_0000000143E48D80(pArg1);
    pArg1->p00 = g_000000014899B2C8;
    sub_0000000143E47FE0(&pArg1->n08);
    pArg1->p260 = nullptr;
    pArg1->p268 = nullptr;
    sub_000000014033A4F0(&pArg1->n270);
    pArg1->n278 = 0;
    sub_00000001404CA040(pArg1);
    return pArg1;
}
