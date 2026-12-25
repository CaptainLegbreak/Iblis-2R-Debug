// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E451B0;
struct Object_143E451B0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x297];
    void* p2A0;                             // 0x2A0
    void* p2A8;                             // 0x2A8
    unsigned char n2B0;                     // 0x2B0
    char _unk0x2B1[0x7];
    unsigned char n2B8;                     // 0x2B8
};

extern char g_000000014899B4F8[];   // 0x000000014899B4F8
void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
void sub_000000014035CC90(void*);   // 0x000000014035CC90
void* sub_0000000143E47D40(void*);   // 0x0000000143E47D40
void* sub_0000000143E48D80(void*);   // 0x0000000143E48D80
// iblis: differs its result is used here

// 0x0000000143E451B0
void* sub_0000000143E451B0(Object_143E451B0* pArg1)
{
    sub_0000000143E48D80(pArg1);
    pArg1->p00 = g_000000014899B4F8;
    sub_0000000143E47D40(&pArg1->n08);
    pArg1->p2A0 = nullptr;
    pArg1->p2A8 = nullptr;
    sub_000000014033A4F0(&pArg1->n2B0);
    pArg1->n2B8 = 0;
    sub_000000014035CC90(pArg1);
    return pArg1;
}
