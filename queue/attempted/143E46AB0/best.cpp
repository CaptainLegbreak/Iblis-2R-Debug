// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14035CE10;
struct Object_14035CE10
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x197];
    void* p1A0;                             // 0x1A0
    void* p1A8;                             // 0x1A8
    unsigned char n1B0;                     // 0x1B0
    char _unk0x1B1[0x7];
    unsigned char n1B8;                     // 0x1B8
};

extern char g_000000014899AFF8[];   // 0x000000014899AFF8
void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
void sub_000000014035CE10(Object_14035CE10*);   // 0x000000014035CE10
void* sub_0000000143E48430(void*);   // 0x0000000143E48430
void* sub_0000000143E48D80(void*);   // 0x0000000143E48D80
// iblis: differs its result is used here

// 0x0000000143E46AB0
void* sub_0000000143E46AB0(Object_14035CE10* pArg1)
{
    sub_0000000143E48D80(pArg1);
    pArg1->p00 = g_000000014899AFF8;
    sub_0000000143E48430(&pArg1->n08);
    pArg1->p1A0 = nullptr;
    pArg1->p1A8 = nullptr;
    sub_000000014033A4F0(&pArg1->n1B0);
    pArg1->n1B8 = 0;
    sub_000000014035CE10(pArg1);
    return pArg1;
}
