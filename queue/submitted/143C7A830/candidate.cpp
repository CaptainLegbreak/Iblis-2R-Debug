// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C7A830;
struct Object_143C7A830
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x2F];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x27];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x27];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x747];
    unsigned char n820;                     // 0x820
};

void* sub_0000000141631FD0(void*, void*);   // 0x0000000141631FD0
void* sub_0000000143C79040(void*);   // 0x0000000143C79040
void* sub_0000000143C7A1C0(void*);   // 0x0000000143C7A1C0
void* sub_0000000143C7A1F0(void*);   // 0x0000000143C7A1F0
void* sub_0000000143C7A230(void*);   // 0x0000000143C7A230
void* sub_0000000143C7A270(void*);   // 0x0000000143C7A270

// 0x0000000143C7A830
void* sub_0000000143C7A830(Object_143C7A830* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    sub_0000000143C7A1F0(&pArg1->n08);
    sub_0000000143C7A230(&pArg1->n30);
    sub_0000000143C7A230(&pArg1->n58);
    sub_0000000143C7A270(&pArg1->n88);
    void* pLocal1 = &pArg1->nB0;
    sub_0000000141631FD0(pLocal1, nullptr);
    sub_0000000143C79040(&pArg1->nD8);
    sub_0000000143C7A1C0(&pArg1->n820);
    return pArg1;
}
