// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E46B60;
struct Object_143E46B60
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x357];
    void* p360;                             // 0x360
    void* p368;                             // 0x368
    unsigned char n370;                     // 0x370
    char _unk0x371[0x7];
    unsigned char n378;                     // 0x378
};

extern char g_000000014899B2A0[];   // 0x000000014899B2A0
void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
void* sub_0000000143E48460(void*);   // 0x0000000143E48460
void* sub_0000000143E48D80(void*);   // 0x0000000143E48D80
// iblis: differs its result is used here
void sub_0000000143E6F350(void*);   // 0x0000000143E6F350

// 0x0000000143E46B60
void* sub_0000000143E46B60(Object_143E46B60* pArg1)
{
    sub_0000000143E48D80(pArg1);
    pArg1->p00 = g_000000014899B2A0;
    sub_0000000143E48460(&pArg1->n08);
    pArg1->p360 = nullptr;
    pArg1->p368 = nullptr;
    sub_000000014033A4F0(&pArg1->n370);
    pArg1->n378 = 0;
    sub_0000000143E6F350(pArg1);
    return pArg1;
}
