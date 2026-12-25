// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145054860;
struct Object_145054860
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x27];
    int nA8;                                // 0xA8
    int nAC;                                // 0xAC
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x7];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x1F];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x1F];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x27];
    int n120;                               // 0x120
    char _unk0x124[0x4];
    unsigned char n128;                     // 0x128
    char _unk0x129[0x27];
    unsigned char n150;                     // 0x150
};

extern char g_000000014938D6B0[];   // 0x000000014938D6B0
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* InlineString16(void*);   // 0x0000000140339830
void* Map_1413144C0(void*);   // 0x00000001404764E0
void* sub_0000000141A08A00(void*);   // 0x0000000141A08A00
void* sub_00000001450C65B0(void*);   // 0x00000001450C65B0
void* sub_00000001450C6990(void*);   // 0x00000001450C6990
void* sub_0000000145122340(void*, void*);   // 0x0000000145122340

// 0x0000000145054860
void* sub_0000000145054860(Object_145054860* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, int nArg6)
{
    pArg1->p00 = g_000000014938D6B0;
    void* pLocal1 = &pArg1->n08;
    D2Value1414FAA90Strc(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n30;
    D2Value1414FAA90Strc(pLocal2, pArg3);
    void* pLocal3 = &pArg1->n58;
    D2Value1414FAA90Strc(pLocal3, pArg4);
    void* pLocal4 = &pArg1->n80;
    D2Value1414FAA90Strc(pLocal4, pArg5);
    pArg1->nA8 = nArg6;
    pArg1->nAC = 0;
    sub_00000001450C65B0(&pArg1->nB0);
    Map_1413144C0(&pArg1->nD8);
    InlineString16(&pArg1->nF8);
    pArg1->n120 = 1;
    sub_00000001450C6990(&pArg1->n128);
    sub_0000000141A08A00(&pArg1->n150);
    void* pLocal5 = &pArg1->nB8;
    double dLocal6 = 0.0;
    sub_0000000145122340(pLocal5, &dLocal6);
    return pArg1;
}
