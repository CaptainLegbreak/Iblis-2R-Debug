// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143561620;
struct Object_143561620
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1A7];
    unsigned char n1B8;                     // 0x1B8
    char _unk0x1B9[0x23F];
    unsigned char n3F8;                     // 0x3F8
    char _unk0x3F9[0xF];
    unsigned char n408;                     // 0x408
    char _unk0x409[0x27];
    unsigned char n430;                     // 0x430
    char _unk0x431[0x3];
    int n434;                               // 0x434
    int n438;                               // 0x438
    unsigned char n43C;                     // 0x43C
    unsigned char n43D;                     // 0x43D
};

void* sub_0000000143562C10(void*);   // 0x0000000143562C10
void* sub_00000001435860E0(void*, void*);   // 0x00000001435860E0
void* sub_0000000143596920(void*);   // 0x0000000143596920
bool sub_0000000143795470(void*);   // 0x0000000143795470
void sub_00000001437962A0(int*, int);   // 0x00000001437962A0

// 0x0000000143561620
void* sub_0000000143561620(Object_143561620* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = nullptr;
    sub_00000001435860E0(&pArg1->n10, pArg2);
    sub_0000000143596920(&pArg1->n1B8);
    sub_0000000143562C10(&pArg1->n3F8);
    pArg1->n434 = 32;
    pArg1->n438 = 0;
    pArg1->n43C = 0;
    pArg1->n43D = 0;
    sub_0000000143795470(&pArg1->n408);
    sub_00000001437962A0((int*)(&pArg1->n430), 0xA8AE5066);
    return pArg1;
}
