// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B32430;
struct Object_144B32430
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x5F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x1F];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x1F];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0xF];
    unsigned char nB0;                      // 0xB0
};

void* sub_0000000144B32290(void*);   // 0x0000000144B32290
void sub_0000000144B32430(Object_144B32430*, void*);   // 0x0000000144B32430
void sub_0000000144B32470(void*, void*, void*);   // 0x0000000144B32470
void* sub_0000000144B346D0(void*);   // 0x0000000144B346D0
void* sub_0000000144B34790(void*);   // 0x0000000144B34790
void* sub_0000000144E27CE0(void*);   // 0x0000000144E27CE0
void* sub_0000000144E29BC0(void*, void*);   // 0x0000000144E29BC0

// 0x0000000144B32150
void* sub_0000000144B32150(Object_144B32430* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000144E27CE0(&pArg1->n00);
    sub_0000000144B34790(&pArg1->n60);
    sub_0000000144B346D0(&pArg1->n80);
    sub_0000000144B32290(&pArg1->nA0);
    void* pLocal1 = &pArg1->nB0;
    sub_0000000144E29BC0(pLocal1, pArg3);
    sub_0000000144B32430(pArg1, pArg3);
    sub_0000000144B32470(pArg1, pArg2, pArg3);
    return pArg1;
}
