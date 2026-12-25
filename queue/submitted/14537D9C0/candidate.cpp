// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14537D9C0;
struct Object_14537D9C0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x27];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x27];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x27];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x27];
    unsigned char n120;                     // 0x120
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_00000001451B4A00(void*);   // 0x00000001451B4A00
void* sub_00000001451B4AA0(void*);   // 0x00000001451B4AA0
void* sub_00000001451B4BE0(void*);   // 0x00000001451B4BE0
void* sub_00000001451B4C80(void*);   // 0x00000001451B4C80

// 0x000000014537D9C0
void* sub_000000014537D9C0(Object_14537D9C0* pArg1, int nArg2, int nArg3, void* pArg4)
{
    pArg1->n00 = nArg2;
    pArg1->n04 = nArg3;
    void* pLocal1 = &pArg1->n08;
    D2Value1414FAA90Strc(pLocal1, pArg4);
    sub_00000001451B4A00(&pArg1->n30);
    sub_00000001451B4A00(&pArg1->n58);
    sub_00000001451B4BE0(&pArg1->n80);
    sub_00000001451B4C80(&pArg1->nA8);
    sub_00000001451B4AA0(&pArg1->nD0);
    sub_00000001451B4AA0(&pArg1->nF8);
    pArg1->n120 = 0;
    return pArg1;
}
