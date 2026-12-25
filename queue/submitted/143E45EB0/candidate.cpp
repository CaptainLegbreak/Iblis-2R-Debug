// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E45EB0;
struct Object_143E45EB0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF7];
    void* p100;                             // 0x100
    void* p108;                             // 0x108
    unsigned char n110;                     // 0x110
    char _unk0x111[0x7];
    unsigned char n118;                     // 0x118
};

extern char g_000000014899B3E0[];   // 0x000000014899B3E0
void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
void* sub_0000000143E480D0(void*);   // 0x0000000143E480D0
void* sub_0000000143E48D80(void*);   // 0x0000000143E48D80
// iblis: differs its result is used here
void sub_0000000143E6F110(void*);   // 0x0000000143E6F110

// 0x0000000143E45EB0
void* sub_0000000143E45EB0(Object_143E45EB0* pArg1)
{
    sub_0000000143E48D80(pArg1);
    pArg1->p00 = g_000000014899B3E0;
    sub_0000000143E480D0(&pArg1->n08);
    pArg1->p100 = nullptr;
    pArg1->p108 = nullptr;
    sub_000000014033A4F0(&pArg1->n110);
    pArg1->n118 = 0;
    sub_0000000143E6F110(pArg1);
    return pArg1;
}
