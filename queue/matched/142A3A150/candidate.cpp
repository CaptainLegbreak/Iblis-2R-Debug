// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A3A150;
struct Object_142A3A150
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    unsigned char n38;                  // 0x38
    unsigned char n39;                  // 0x39
};

void* sub_0000000142A3BF50(void*);   // 0x0000000142A3BF50

// 0x0000000142A3A150
void* sub_0000000142A3A150(Object_142A3A150* pArg1, void* pArg2)
{
    sub_0000000142A3BF50(&pArg1->n00);
    pArg1->n10 = 0;
    pArg1->n14 = -1;
    pArg1->n18 = -1;
    pArg1->n1C = 0;
    pArg1->p20 = 0;
    pArg1->p28 = 0;
    pArg1->p30 = pArg2;
    pArg1->n38 = 0;
    pArg1->n39 = 0;
    return pArg1;
}
