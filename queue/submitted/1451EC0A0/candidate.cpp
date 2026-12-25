// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451EC0A0;
struct Object_1451EC0A0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x6F];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x27];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x27];
    void* pC8;                              // 0xC8
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0xF];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0xF];
    unsigned char nF0;                      // 0xF0
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* InlineString16(void*);   // 0x0000000140339830
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_00000001451EB430(void*);   // 0x00000001451EB430
void* sub_00000001451EC540(void*);   // 0x00000001451EC540

// 0x00000001451EC0A0
void* sub_00000001451EC0A0(Object_1451EC0A0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001451EC540(pArg1);
    void* pLocal1 = &pArg1->n78;
    D2Value1414FAA90Strc(pLocal1, pArg3);
    InlineString16(&pArg1->nA0);
    pArg1->pC8 = pArg2;
    sub_00000001451EB430(&pArg1->nD0);
    sub_00000001451EB430(&pArg1->nE0);
    sub_00000001451EB430(&pArg1->nF0);
    Erase(&pArg1->n08, &pArg1->n78);
    return pArg1;
}
