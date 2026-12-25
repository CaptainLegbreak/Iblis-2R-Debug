// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414A4550;
struct Object_1414BEB40;
struct Object_1414BEC60;
struct Object_1414BF5A0;
struct Object_1414A4550
{
    short an00[1];                          // 0x00
    char _unk0x02[0x6];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x1F];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x1F];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x1F];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x1F];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x6F];
    unsigned char n150;                     // 0x150
    char _unk0x151[0x141F];
    unsigned char n1570;                    // 0x1570
    char _unk0x1571[0x117];
    unsigned char n1688;                    // 0x1688
    char _unk0x1689[0x117];
    unsigned char n17A0;                    // 0x17A0
    unsigned char n17A1;                    // 0x17A1
    char _unk0x17A2[0xE];
    unsigned char n17B0;                    // 0x17B0
    char _unk0x17B1[0x1F];
    unsigned char n17D0;                    // 0x17D0
    char _unk0x17D1[0xF];
    unsigned char n17E0;                    // 0x17E0
};

extern short g_0000000145F258A4;   // 0x0000000145F258A4
int sub_00000001414B4E10(void*);   // 0x00000001414B4E10
void* sub_00000001414BEB40(Object_1414BEB40*);   // 0x00000001414BEB40
void* sub_00000001414BEC60(Object_1414BEC60*);   // 0x00000001414BEC60
void* sub_00000001414BF5A0(Object_1414BF5A0*);   // 0x00000001414BF5A0
void* sub_00000001414C09A0(void*);   // 0x00000001414C09A0
void* sub_00000001414C0A60(void*);   // 0x00000001414C0A60
void* sub_00000001414C15F0(void*);   // 0x00000001414C15F0
void* sub_00000001414C1730(void*);   // 0x00000001414C1730
void* sub_00000001414C1780(void*);   // 0x00000001414C1780
void* sub_00000001414C17D0(void*);   // 0x00000001414C17D0
void* sub_00000001414C1820(void*);   // 0x00000001414C1820
void* sub_00000001414C24B0(void*);   // 0x00000001414C24B0
void* sub_00000001414DE380(void*);   // 0x00000001414DE380

// 0x00000001414A4550
void* sub_00000001414A4550(Object_1414A4550* pArg1)
{
    sub_00000001414DE380(&pArg1->n08);
    sub_00000001414C1780(&pArg1->n20);
    sub_00000001414C1730(&pArg1->n40);
    sub_00000001414C17D0(&pArg1->n60);
    sub_00000001414C1820(&pArg1->n80);
    sub_00000001414C15F0(&pArg1->nA0);
    sub_00000001414C15F0(&pArg1->nC0);
    sub_00000001414BF5A0((Object_1414BF5A0*)(&pArg1->nE0));
    sub_00000001414C0A60(&pArg1->n150);
    sub_00000001414BEB40((Object_1414BEB40*)(&pArg1->n1570));
    sub_00000001414BEC60((Object_1414BEC60*)(&pArg1->n1688));
    pArg1->n17A0 = 0;
    pArg1->n17A1 = 0;
    sub_00000001414C24B0(&pArg1->n17B0);
    pArg1->n17D0 = 0;
    sub_00000001414C09A0(&pArg1->n17E0);
    for (long long nLocal1 = 0; nLocal1 < (unsigned long long)(unsigned int)sub_00000001414B4E10(pArg1->an00); ++nLocal1)
    {
        pArg1->an00[nLocal1] = g_0000000145F258A4;
    }
    return pArg1;
}
