// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145803DE0;
struct Object_145803DE0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x57];
    unsigned char nB0;                      // 0xB0
};

extern char g_00000001494B10C8[];   // 0x00000001494B10C8
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014577DED0(void*, void*);   // 0x000000014577DED0
void* sub_00000001458046B0(void*, void*, void*);   // 0x00000001458046B0
void* sub_0000000145805220(void*);   // 0x0000000145805220
void* sub_0000000145805260(void*);   // 0x0000000145805260

// 0x0000000145803DE0
void* sub_0000000145803DE0(Object_145803DE0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000145805260(pArg1);
    pArg1->p00 = g_00000001494B10C8;
    sub_00000001458046B0(&pArg1->n08, pArg2, pArg3);
    void* pLocal1 = &pArg1->n30;
    D2Value1414FAA90Strc(pLocal1, pArg3);
    sub_0000000145805220(&pArg1->n58);
    void* pLocal2 = &pArg1->nB0;
    sub_000000014577DED0(pLocal2, pArg4);
    return pArg1;
}
