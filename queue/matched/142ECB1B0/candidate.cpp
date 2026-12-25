// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142ECB1B0;
struct Object_142ECB1B0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                  // 0x60
};

void sub_0000000142ECAD60(void*);   // 0x0000000142ECAD60
void sub_0000000142ECADB0(void*);   // 0x0000000142ECADB0
void sub_0000000142ECAE00(void*);   // 0x0000000142ECAE00

// 0x0000000142ECB1B0
void* sub_0000000142ECB1B0(Object_142ECB1B0* pArg1)
{
    sub_0000000142ECADB0(&pArg1->n00);
    sub_0000000142ECAE00(&pArg1->n20);
    sub_0000000142ECAD60(&pArg1->n40);
    sub_0000000142ECAD60(&pArg1->n60);
    return pArg1;
}
