// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A3A1F0;
struct Object_142A3A1F0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    unsigned char n38;                      // 0x38
    unsigned char n39;                      // 0x39
};

void* sub_0000000142A3A2D0(void*, void*);   // 0x0000000142A3A2D0
void* sub_0000000142A3BF50(void*);   // 0x0000000142A3BF50

// 0x0000000142A3A1F0
void* sub_0000000142A3A1F0(Object_142A3A1F0* pArg1, void* pArg2)
{
    sub_0000000142A3BF50(&pArg1->n00);
    pArg1->n10 = 0;
    pArg1->n14 = -1;
    pArg1->n18 = 0;
    pArg1->n1C = 0;
    pArg1->p20 = nullptr;
    pArg1->p28 = nullptr;
    pArg1->p30 = nullptr;
    pArg1->n38 = 0;
    pArg1->n39 = 0;
    sub_0000000142A3A2D0(pArg1, pArg2);
    return pArg1;
}
