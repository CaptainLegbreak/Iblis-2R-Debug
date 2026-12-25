// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143486D50;
struct Object_143486D50_1;
struct Object_143486D50_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xBF];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0xFF];
    unsigned char n1C8;                     // 0x1C8
    char _unk0x1C9[0xFF];
    unsigned char n2C8;                     // 0x2C8
};
struct Object_143486D50
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xBF];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0xFF];
    unsigned char n1C8;                     // 0x1C8
    char _unk0x1C9[0xFF];
    unsigned char n2C8;                     // 0x2C8
    char _unk0x2C9[0x47];
    void* p310;                             // 0x310
    int n318;                               // 0x318
};

extern char g_00000001481F1B30[];   // 0x00000001481F1B30
void sub_000000014533D970(void*, void*);   // 0x000000014533D970

// 0x0000000143486D50
void* sub_0000000143486D50(Object_143486D50* pArg1, Object_143486D50_1* pArg2, void* pArg3, int nArg4)
{
    pArg1->p00 = g_00000001481F1B30;
    pArg1->p310 = pArg3;
    pArg1->n318 = nArg4;
    sub_000000014533D970(&pArg2->n08, (void*)1);
    memcpy(&pArg1->n08, (const void*)(&pArg2->n08), 192);
    sub_000000014533D970(&pArg2->nC8, (void*)1);
    memcpy(&pArg1->nC8, (const void*)(&pArg2->nC8), 256);
    sub_000000014533D970(&pArg2->n1C8, (void*)1);
    memcpy(&pArg1->n1C8, (const void*)(&pArg2->n1C8), 256);
    sub_000000014533D970(&pArg2->n2C8, (void*)1);
    memcpy(&pArg1->n2C8, (const void*)(&pArg2->n2C8), 72);
    return pArg1;
}
