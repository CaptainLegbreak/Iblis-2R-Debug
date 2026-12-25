// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C67050;
struct Object_143C67050
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x57];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x2F];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x3];
    int nE4;                                // 0xE4
    int nE8;                                // 0xE8
    int nEC;                                // 0xEC
    unsigned char nF0;                      // 0xF0
    unsigned char nF1;                      // 0xF1
    unsigned char nF2;                      // 0xF2
    unsigned char nF3;                      // 0xF3
    unsigned char nF4;                      // 0xF4
    unsigned char nF5;                      // 0xF5
    unsigned char nF6;                      // 0xF6
    unsigned char nF7;                      // 0xF7
    int nF8;                                // 0xF8
    int nFC;                                // 0xFC
};

void* sub_00000001408C1EA0(void*);   // 0x00000001408C1EA0
void* String_140488540(void*);   // 0x0000000140F7FF10

// 0x0000000143C67050
void* sub_0000000143C67050(Object_143C67050* pArg1, unsigned char nArg2)
{
    String_140488540(&pArg1->n00);
    String_140488540(&pArg1->n58);
    sub_00000001408C1EA0(&pArg1->nB0);
    pArg1->nE0 = 0;
    pArg1->nE4 = 0;
    pArg1->nE8 = 99;
    pArg1->nEC = 0;
    pArg1->nF0 = 0;
    pArg1->nF1 = nArg2;
    pArg1->nF2 = 0;
    pArg1->nF3 = 0;
    pArg1->nF4 = 0;
    pArg1->nF5 = 0;
    pArg1->nF6 = 0;
    pArg1->nF7 = 0;
    pArg1->nF8 = 8;
    pArg1->nFC = 0;
    return pArg1;
}
