// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14580CC50;
struct Object_14580CC50
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x97];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x97];
    void* p178;                             // 0x178
    void* p180;                             // 0x180
    char _unk0x188[0x100];
    unsigned char n288;                     // 0x288
    char _unk0x289[0x7];
    unsigned char n290;                     // 0x290
    unsigned char n291;                     // 0x291
    char _unk0x292[0x6];
    unsigned char n298;                     // 0x298
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140344E70(void*, void*);   // 0x0000000140344E70
void* sub_00000001403BECE0(void*, int, int);   // 0x00000001403BECE0
void sub_000000014580CE00(void*);   // 0x000000014580CE00
void* sub_000000014580E1C0(void*);   // 0x000000014580E1C0

// 0x000000014580CC50
void* sub_000000014580CC50(Object_14580CC50* pArg1, void* pArg2, void* pArg3, unsigned char nArg4, void* pArg5)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = nullptr;
    sub_000000014580E1C0(&pArg1->n10);
    InlineString16(&pArg1->n20);
    void* pLocal1 = &pArg1->n48;
    sub_00000001403BECE0(pLocal1, 24, 1);
    void* pLocal2 = &pArg1->nE0;
    sub_00000001403BECE0(pLocal2, 24, 1);
    pArg1->p178 = nullptr;
    pArg1->p180 = nullptr;
    void* pLocal3 = &pArg1->n288;
    sub_0000000140344E70(pLocal3, pArg3);
    pArg1->n290 = nArg4;
    pArg1->n291 = 0;
    void* pLocal4 = &pArg1->n298;
    D2Value1414FAA90Strc(pLocal4, pArg5);
    sub_000000014580CE00(pArg1);
    return pArg1;
}
