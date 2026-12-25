// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_143F50570;
struct Object_143F50570
{
    void* p00;                              // 0x00
    char _unk0x08[0x550];
    int n558;                               // 0x558
    int n55C;                               // 0x55C
    float f560;                             // 0x560
    float f564;                             // 0x564
    float f568;                             // 0x568
    unsigned char n56C;                     // 0x56C
    char _unk0x56D[0x3];
    unsigned char n570;                     // 0x570
    char _unk0x571[0x27];
    unsigned char n598;                     // 0x598
    char _unk0x599[0x27];
    unsigned char n5C0;                     // 0x5C0
    char _unk0x5C1[0xF];
    unsigned char n5D0;                     // 0x5D0
    char _unk0x5D1[0x47];
    void* p618;                             // 0x618
    unsigned char n620;                     // 0x620
    char _unk0x621[0xF];
    void* p630;                             // 0x630
    void* p638;                             // 0x638
    int n640;                               // 0x640
    int n644;                               // 0x644
};

extern char g_00000001489C7350[];   // 0x00000001489C7350
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014041C410(void*);   // 0x000000014041C410
void* sub_00000001415E6490(void*, void*, void*);   // 0x00000001415E6490
void* sub_0000000143F50750(void*);   // 0x0000000143F50750

// 0x0000000143F50570
void* sub_0000000143F50570(Object_143F50570* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415E6490(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489C7350;
    pArg1->n558 = 2;
    pArg1->n55C = 0;
    pArg1->f560 = 0.25f;
    pArg1->f564 = 1.0f;
    pArg1->f568 = 1.0f;
    pArg1->n56C = 1;
    void* pLocal1 = &pArg1->n570;
    unsigned char nLocal2;
    sub_00000001403353E0(pLocal1, (void const*)"ValueDisplay", (unsigned long long)sub_0000000140335370(&nLocal2));
    InlineString16(&pArg1->n598);
    sub_000000014041C410(&pArg1->n5C0);
    sub_0000000143F50750(&pArg1->n5D0);
    pArg1->p618 = nullptr;
    __stosb((unsigned char*)(&pArg1->n620), 0, 16);
    pArg1->p630 = nullptr;
    pArg1->p638 = nullptr;
    pArg1->n640 = 0;
    pArg1->n644 = 0;
    return pArg1;
}
