// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EB7FA0;
struct Object_142EB7FA0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x9F];
    float fD0;                              // 0xD0
    float fD4;                              // 0xD4
    float fD8;                              // 0xD8
    unsigned char nDC;                      // 0xDC
};

void* sub_0000000142EB7F70(void*);   // 0x0000000142EB7F70
void* sub_0000000142EB8050(void*);   // 0x0000000142EB8050
void* sub_0000000142EB8090(void*);   // 0x0000000142EB8090

// 0x0000000142EB7FA0
void* sub_0000000142EB7FA0(Object_142EB7FA0* pArg1)
{
    pArg1->n00 = 0;
    sub_0000000142EB7F70(&pArg1->n08);
    sub_0000000142EB8050(&pArg1->n18);
    sub_0000000142EB8090(&pArg1->n30);
    pArg1->fD0 = 0.0f;
    pArg1->fD4 = 0.0f;
    pArg1->fD8 = 0.0f;
    pArg1->nDC = 0;
    return pArg1;
}
