// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E45930;
struct Object_143E45930
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xA7];
    void* pB0;                              // 0xB0
    void* pB8;                              // 0xB8
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x7];
    unsigned char nC8;                      // 0xC8
};

extern char g_000000014899AFA8[];   // 0x000000014899AFA8
void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
void sub_000000014035CDD0(void*);   // 0x000000014035CDD0
void* sub_0000000143E47F50(void*);   // 0x0000000143E47F50
void* sub_0000000143E48D80(void*);   // 0x0000000143E48D80
// iblis: differs its result is used here

// 0x0000000143E45930
void* sub_0000000143E45930(Object_143E45930* pArg1)
{
    sub_0000000143E48D80(pArg1);
    pArg1->p00 = g_000000014899AFA8;
    sub_0000000143E47F50(&pArg1->n08);
    pArg1->pB0 = nullptr;
    pArg1->pB8 = nullptr;
    sub_000000014033A4F0(&pArg1->nC0);
    pArg1->nC8 = 0;
    sub_000000014035CDD0(pArg1);
    return pArg1;
}
