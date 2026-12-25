// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1432DF9C0;
struct Object_1432DF9C0
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    unsigned char n30;                      // 0x30
    char _unk0x31[0x3];
    int n34;                                // 0x34
    unsigned char n38;                      // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                      // 0x40
    unsigned char n41;                      // 0x41
};

extern char g_000000014819E898[];   // 0x000000014819E898
extern char g_000000014819E8A8[];   // 0x000000014819E8A8
void* sub_000000014327DD50(void*, void*);   // 0x000000014327DD50

// 0x00000001432DF9C0
void* sub_00000001432DF9C0(Object_1432DF9C0* pArg1, void* pArg2)
{
    sub_000000014327DD50(pArg1, pArg2);
    pArg1->p00 = g_000000014819E898;
    pArg1->p20 = g_000000014819E8A8;
    pArg1->p28 = pArg2;
    pArg1->n30 = 0;
    pArg1->n34 = 0;
    __stosb((unsigned char*)(&pArg1->n38), 0, 8);
    pArg1->n40 = 0;
    pArg1->n41 = 0;
    return pArg1;
}
