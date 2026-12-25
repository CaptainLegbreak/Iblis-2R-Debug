// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_143F074F0;
struct Object_143F074F0
{
    void* p00;                              // 0x00
    char _unk0x08[0x198];
    void* p1A0;                             // 0x1A0
    unsigned char n1A8;                     // 0x1A8
    char _unk0x1A9[0xF];
    unsigned char n1B8;                     // 0x1B8
    char _unk0x1B9[0xF];
    unsigned char n1C8;                     // 0x1C8
    char _unk0x1C9[0x7];
    unsigned char n1D0;                     // 0x1D0
    char _unk0x1D1[0x1F];
    unsigned char n1F0;                     // 0x1F0
    char _unk0x1F1[0x17];
    unsigned char n208;                     // 0x208
    char _unk0x209[0x17];
    unsigned char n220;                     // 0x220
    char _unk0x221[0x17];
    unsigned char n238;                     // 0x238
    char _unk0x239[0x17];
    unsigned char n250;                     // 0x250
    char _unk0x251[0x17];
    unsigned char n268;                     // 0x268
    char _unk0x269[0x17];
    unsigned char n280;                     // 0x280
};

extern char g_00000001489BA8C8[];   // 0x00000001489BA8C8
void* sub_0000000140444520(void*);   // 0x0000000140444520
void* sub_0000000140587340(void*);   // 0x0000000140587340
void* sub_0000000143ECFE30(void*, void*, void*);   // 0x0000000143ECFE30

// 0x0000000143F074F0
void* sub_0000000143F074F0(Object_143F074F0* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143ECFE30(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489BA8C8;
    pArg1->p1A0 = nullptr;
    __stosb((unsigned char*)(&pArg1->n1A8), 0, 16);
    __stosb((unsigned char*)(&pArg1->n1B8), 0, 16);
    __stosb((unsigned char*)(&pArg1->n1C8), 0, 8);
    sub_0000000140587340(&pArg1->n1D0);
    sub_0000000140444520(&pArg1->n1F0);
    sub_0000000140444520(&pArg1->n208);
    sub_0000000140444520(&pArg1->n220);
    sub_0000000140444520(&pArg1->n238);
    sub_0000000140444520(&pArg1->n250);
    sub_0000000140444520(&pArg1->n268);
    sub_0000000140444520(&pArg1->n280);
    return pArg1;
}
