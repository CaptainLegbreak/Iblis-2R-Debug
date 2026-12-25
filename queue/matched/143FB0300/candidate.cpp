// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FB0300;
struct Object_143FB0300
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    int n30;                                // 0x30
    char _unk0x34[0x4];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x1F];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x1F];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x1F];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x1F];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x7];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x1F];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x1F];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x3];
    int n104;                               // 0x104
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* sub_00000001403352C0(void*);   // 0x00000001403352C0
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_000000014055D2E0(void*);   // 0x000000014055D2E0
void* sub_00000001406F87A0(void*);   // 0x00000001406F87A0
void* sub_00000001406F87F0(void*);   // 0x00000001406F87F0
void* sub_00000001406F8840(void*);   // 0x00000001406F8840

// 0x0000000143FB0300
void* sub_0000000143FB0300(Object_143FB0300* pArg1, void* pArg2)
{
    pArg1->n00 = 1;
    void* pLocal1 = &pArg1->n08;
    unsigned char nLocal2;
    sub_00000001403353E0(pLocal1, (void const*)gszEmptyAssertText, (unsigned long long)sub_0000000140335370(&nLocal2));
    pArg1->n30 = 0;
    sub_00000001406F87A0(&pArg1->n38);
    sub_00000001406F8840(&pArg1->n58);
    sub_000000014055D2E0(&pArg1->n78);
    sub_00000001406F87F0(&pArg1->n98);
    pArg1->nB8 = 0;
    sub_00000001406F8840(&pArg1->nC0);
    sub_000000014055D2E0(&pArg1->nE0);
    pArg1->n100 = 0;
    pArg1->n104 = 1;
    String_000000014005D040(&pArg1->n08, sub_00000001403352C0(pArg2));
    return pArg1;
}
