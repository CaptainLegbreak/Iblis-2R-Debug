// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145806140;
struct Object_145806140
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
    int n60;                                // 0x60
    char _unk0x64[0x4];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x27];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x7];
    unsigned char n98;                      // 0x98
    unsigned char n99;                      // 0x99
};

extern char g_00000001494B20E8[];   // 0x00000001494B20E8
extern char g_00000001494B2118[];   // 0x00000001494B2118
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
void* sub_0000000145802080(void*);   // 0x0000000145802080
void* sub_0000000145802600(void*);   // 0x0000000145802600
void* sub_0000000145807DD0(void*);   // 0x0000000145807DD0
int sub_0000000145812540(void*);   // 0x0000000145812540

// 0x0000000145806140
void* sub_0000000145806140(Object_145806140* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000145802600(pArg1);
    sub_0000000145807DD0(&pArg1->p08);
    pArg1->p00 = g_00000001494B20E8;
    pArg1->p08 = g_00000001494B2118;
    void* pLocal1 = &pArg1->n10;
    D2Value1414FAA90Strc(pLocal1, pArg4);
    void* pLocal2 = &pArg1->n38;
    D2Value1414FAA90Strc(pLocal2, pArg2);
    pArg1->n60 = sub_0000000145812540(pArg3);
    sub_0000000145802080(&pArg1->n68);
    sub_000000014033A4F0(&pArg1->n90);
    pArg1->n98 = 0;
    pArg1->n99 = 0;
    return pArg1;
}
