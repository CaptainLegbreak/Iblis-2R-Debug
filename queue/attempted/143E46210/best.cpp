// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E46210;
struct Object_143E46210
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x117];
    void* p120;                             // 0x120
    void* p128;                             // 0x128
    unsigned char n130;                     // 0x130
    char _unk0x131[0x7];
    unsigned char n138;                     // 0x138
};

extern char g_000000014899B2F0[];   // 0x000000014899B2F0
void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
void sub_00000001404CA0C0(void*);   // 0x00000001404CA0C0
void* sub_0000000143E481C0(void*);   // 0x0000000143E481C0
void* sub_0000000143E48D80(void*);   // 0x0000000143E48D80
// iblis: differs its result is used here

// 0x0000000143E46210
void* sub_0000000143E46210(Object_143E46210* pArg1)
{
    sub_0000000143E48D80(pArg1);
    pArg1->p00 = g_000000014899B2F0;
    sub_0000000143E481C0(&pArg1->n08);
    pArg1->p120 = nullptr;
    pArg1->p128 = nullptr;
    sub_000000014033A4F0(&pArg1->n130);
    pArg1->n138 = 0;
    sub_00000001404CA0C0(pArg1);
    return pArg1;
}
