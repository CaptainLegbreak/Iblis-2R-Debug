// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143215B90;
struct Object_143215B90_1;
struct Object_143215B90_1
{
    short n00;                              // 0x00
    unsigned short n02;                     // 0x02
    char _unk0x04[0x4];
    void** p08;                             // 0x08
    long long n10;                          // 0x10
    short* p18;                             // 0x18
    char _unk0x20[0x8];
    void** p28;                             // 0x28
    void** p30;                             // 0x30
};
struct Object_143215B90
{
    char _unk0x00[0xC];
    short n0C;                              // 0x0C
    short n0E;                              // 0x0E
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    long long n28;                          // 0x28
    void* p30;                              // 0x30
    short n38;                              // 0x38
};

// 0x0000000143215B90
void sub_0000000143215B90(Object_143215B90* pArg1, Object_143215B90_1* pArg2, unsigned int nArg3, int nArg4)
{
    pArg1->n0C = (short)(pArg2->n02 - (unsigned short)nArg3);
    pArg1->n0E = (short)(pArg2->n00 - (short)(unsigned short)nArg4);
    pArg1->p10 = &pArg2->p28[(unsigned long long)nArg3];
    pArg1->p18 = &pArg2->p08[(unsigned long long)nArg3];
    pArg1->p20 = &pArg2->p30[(unsigned long long)nArg3];
    pArg1->n28 = (unsigned long long)nArg3 + pArg2->n10;
    pArg1->p30 = &pArg2->p18[(unsigned long long)(unsigned int)nArg4];
    pArg1->n38 = (short)nArg3;
}
