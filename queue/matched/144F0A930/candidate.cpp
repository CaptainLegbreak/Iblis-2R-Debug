// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144F0A930;
struct Object_144F0A930
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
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
    char _unk0x121[0x7];
    unsigned char n128;                     // 0x128
    char _unk0x129[0x7];
    unsigned char n130;                     // 0x130
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001408241A0(void*, void*, void*);   // 0x00000001408241A0
void* sub_0000000143C740E0(void*, void*, void*);   // 0x0000000143C740E0
void* sub_0000000144F0A890(void*);   // 0x0000000144F0A890
void* sub_0000000144F0A8E0(void*);   // 0x0000000144F0A8E0

// 0x0000000144F0A930
void* sub_0000000144F0A930(Object_144F0A930* pArg1)
{
    pArg1->n00 = 1;
    sub_0000000144F0A890(&pArg1->n08);
    sub_0000000144F0A8E0(&pArg1->n30);
    InlineString16(&pArg1->n58);
    void* pLocal1 = &pArg1->n80;
    unsigned char nLocal2;
    sub_00000001403353E0(pLocal1, (void const*)"/", (unsigned long long)sub_0000000140335370(&nLocal2));
    InlineString16(&pArg1->nA8);
    InlineString16(&pArg1->nD0);
    InlineString16(&pArg1->nF8);
    pArg1->n120 = 0;
    void* pLocal3 = &pArg1->n128;
    int nLocal4 = 15;
    void* pLocal5;
    sub_0000000143C740E0(pLocal3, sub_00000001408241A0(&pLocal5, &nLocal4, nullptr), nullptr);
    void* pLocal6 = &pArg1->n130;
    int nLocal7 = 60;
    void* pLocal8;
    sub_0000000143C740E0(pLocal6, sub_00000001408241A0(&pLocal8, &nLocal7, nullptr), nullptr);
    return pArg1;
}
