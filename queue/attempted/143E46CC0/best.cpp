// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E46CC0;
struct Object_143E46CC0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xC7];
    void* pD0;                              // 0xD0
    void* pD8;                              // 0xD8
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x7];
    unsigned char nE8;                      // 0xE8
};

extern char g_000000014899B4D0[];   // 0x000000014899B4D0
void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
void* sub_0000000143E484C0(void*);   // 0x0000000143E484C0
void* sub_0000000143E48D80(void*);   // 0x0000000143E48D80
// iblis: differs its result is used here
void sub_0000000143E6F3D0(void*);   // 0x0000000143E6F3D0

// 0x0000000143E46CC0
void* sub_0000000143E46CC0(Object_143E46CC0* pArg1)
{
    sub_0000000143E48D80(pArg1);
    pArg1->p00 = g_000000014899B4D0;
    sub_0000000143E484C0(&pArg1->n08);
    pArg1->pD0 = nullptr;
    pArg1->pD8 = nullptr;
    sub_000000014033A4F0(&pArg1->nE0);
    pArg1->nE8 = 0;
    sub_0000000143E6F3D0(pArg1);
    return pArg1;
}
