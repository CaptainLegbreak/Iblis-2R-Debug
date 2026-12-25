// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451B6360;
struct Object_1451B6360_1;
struct Object_1451B6360_1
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
struct Object_1451B6360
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

void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_00000001451B6220(void*, void*);   // 0x00000001451B6220
void* sub_00000001451B6260(void*, void*);   // 0x00000001451B6260
void* sub_00000001451B62E0(void*, void*);   // 0x00000001451B62E0
void* sub_00000001451B6320(void*, void*);   // 0x00000001451B6320

// 0x00000001451B6360
void* sub_00000001451B6360(Object_1451B6360* pArg1, Object_1451B6360_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    Erase(&pArg1->n08, &pArg2->n08);
    sub_00000001451B6220(&pArg1->n30, &pArg2->n30);
    sub_00000001451B6220(&pArg1->n58, &pArg2->n58);
    sub_00000001451B62E0(&pArg1->n80, &pArg2->n80);
    sub_00000001451B6320(&pArg1->nA8, &pArg2->nA8);
    sub_00000001451B6260(&pArg1->nD0, &pArg2->nD0);
    sub_00000001451B6260(&pArg1->nF8, &pArg2->nF8);
    pArg1->n120 = pArg2->n120;
    return pArg1;
}
