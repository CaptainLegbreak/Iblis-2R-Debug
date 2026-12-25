// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451B5580;
struct Object_1451B5580
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
};

void* sub_00000001451B4E00(void*);   // 0x00000001451B4E00

// 0x00000001451B5580
void* sub_00000001451B5580(Object_1451B5580* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3;
    pArg1->p10 = pArg4;
    pArg1->n18 = 0;
    sub_00000001451B4E00(&pArg1->n20);
    return pArg1;
}
