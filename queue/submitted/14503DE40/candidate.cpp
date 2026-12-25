// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14503DE40;
struct Object_14503DE40
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0xF];
    int n40;                                // 0x40
    int n44;                                // 0x44
    unsigned char n48;                      // 0x48
    char _unk0x49[0x17];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x27];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x27];
    void* pB0;                              // 0xB0
    int nB8;                                // 0xB8
    unsigned char nBC;                      // 0xBC
    unsigned char nBD;                      // 0xBD
    char _unk0xBE[0x2];
    unsigned char nC0;                      // 0xC0
};

extern char g_00000001493868F0[];   // 0x00000001493868F0
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void sub_00000001405BB990(void*);   // 0x00000001405BB990
void* sub_0000000143CBF7E0(void*);   // 0x0000000143CBF7E0
void* sub_0000000145039BB0();   // 0x0000000145039BB0
void* sub_0000000145041480(void*);   // 0x0000000145041480
void* sub_00000001450415C0(void*);   // 0x00000001450415C0
void* sub_00000001450416A0(void*);   // 0x00000001450416A0
void* sub_0000000145041760(void*);   // 0x0000000145041760

// 0x000000014503DE40
void* sub_000000014503DE40(Object_14503DE40* pArg1, void* pArg2)
{
    sub_0000000145041760(pArg1);
    pArg1->p00 = g_00000001493868F0;
    void* pLocal1 = &pArg1->n08;
    D2Value1414FAA90Strc(pLocal1, pArg2);
    sub_00000001450415C0(&pArg1->n30);
    pArg1->n40 = -1;
    pArg1->n44 = -1;
    sub_00000001450416A0(&pArg1->n48);
    sub_0000000145041480(&pArg1->n60);
    sub_00000001405BB990(&pArg1->n88);
    pArg1->pB0 = sub_0000000145039BB0();
    pArg1->nB8 = 0;
    pArg1->nBC = 0;
    pArg1->nBD = 1;
    sub_0000000143CBF7E0(&pArg1->nC0);
    return pArg1;
}
