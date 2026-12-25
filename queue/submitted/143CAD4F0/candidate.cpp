// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CAD4F0;
struct Object_143CAD4F0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7F];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x14F];
    unsigned char n1D0;                     // 0x1D0
    char _unk0x1D1[0x77];
    unsigned char n248;                     // 0x248
    char _unk0x249[0x77];
    unsigned char n2C0;                     // 0x2C0
    char _unk0x2C1[0x77];
    unsigned char n338;                     // 0x338
    char _unk0x339[0x77];
    unsigned char n3B0;                     // 0x3B0
    char _unk0x3B1[0xEBBF];
    unsigned char nEF70;                    // 0xEF70
    char _unk0xEF71[0x9F];
    unsigned char nF010;                    // 0xF010
    char _unk0xF011[0x17];
    unsigned char nF028;                    // 0xF028
    char _unk0xF029[0x1F];
    unsigned char nF048;                    // 0xF048
};

void sub_0000000143CAAF90(void*);   // 0x0000000143CAAF90
void sub_0000000143CABCE0(void*);   // 0x0000000143CABCE0
void sub_0000000143CABD00(void*);   // 0x0000000143CABD00
void sub_0000000143CABEE0(void*);   // 0x0000000143CABEE0
float sub_0000000143CAC160(void*);   // 0x0000000143CAC160
float sub_0000000143CAC1B0(void*);   // 0x0000000143CAC1B0
float sub_0000000143CACAD0(void*);   // 0x0000000143CACAD0
float sub_0000000143CACD30(void*);   // 0x0000000143CACD30
float sub_0000000143CACF60(void*);   // 0x0000000143CACF60
float sub_0000000143CAD390(void*);   // 0x0000000143CAD390
float sub_0000000143CAD6D0(void*);   // 0x0000000143CAD6D0

// 0x0000000143CAD4F0
float sub_0000000143CAD4F0(Object_143CAD4F0* pArg1)
{
    sub_0000000143CABD00(&pArg1->nF048);
    sub_0000000143CABCE0(&pArg1->nF028);
    sub_0000000143CABEE0(&pArg1->nF010);
    sub_0000000143CAAF90(&pArg1->nEF70);
    sub_0000000143CAD390(&pArg1->n3B0);
    sub_0000000143CACAD0(&pArg1->n338);
    sub_0000000143CAC1B0(&pArg1->n2C0);
    sub_0000000143CAC160(&pArg1->n248);
    sub_0000000143CACF60(&pArg1->n1D0);
    sub_0000000143CACD30(&pArg1->n80);
    return sub_0000000143CAD6D0(&pArg1->n00);
}
