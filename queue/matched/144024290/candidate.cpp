// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1415B5BF0;
struct Object_1415B5BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    void* p168;                             // 0x168
    void* p170;                             // 0x170
    void* p178;                             // 0x178
    void* p180;                             // 0x180
    void* p188;                             // 0x188
    void* p190;                             // 0x190
    void* p198;                             // 0x198
    void* p1A0;                             // 0x1A0
    void* p1A8;                             // 0x1A8
    unsigned char n1B0;                     // 0x1B0
    char _unk0x1B1[0x77];
    void* p228;                             // 0x228
    void* p230;                             // 0x230
    unsigned char n238;                     // 0x238
    char _unk0x239[0x13];
    int n24C;                               // 0x24C
    unsigned char n250;                     // 0x250
    char _unk0x251[0xC7];
    int n318;                               // 0x318
    char _unk0x31C[0x4];
    unsigned char n320;                     // 0x320
    char _unk0x321[0xF];
    unsigned char n330;                     // 0x330
    unsigned char n331;                     // 0x331
    char _unk0x332[0xE];
    unsigned char n340;                     // 0x340
    char _unk0x341[0xF];
    unsigned char n350;                     // 0x350
    char _unk0x351[0x11F];
    unsigned char n470;                     // 0x470
    char _unk0x471[0x27];
    void* p498;                             // 0x498
};

extern char g_00000001489EB570[];   // 0x00000001489EB570
void* InlineString16(void*);   // 0x0000000140339830
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000140F808C0(void*);   // 0x0000000140F808C0
void* sub_00000001415B5BF0(Object_1415B5BF0*, void*, void*);   // 0x00000001415B5BF0
void* sub_00000001440240E0(void*);   // 0x00000001440240E0
void* sub_0000000144024250(void*);   // 0x0000000144024250

// 0x0000000144024290
void* sub_0000000144024290(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489EB570;
    pArg1->p168 = nullptr;
    pArg1->p170 = nullptr;
    pArg1->p178 = nullptr;
    pArg1->p180 = nullptr;
    pArg1->p188 = nullptr;
    pArg1->p190 = nullptr;
    pArg1->p198 = nullptr;
    pArg1->p1A0 = nullptr;
    pArg1->p1A8 = nullptr;
    VectorConstructorIterator(&pArg1->n1B0, 40, 3, (void(*)(void*))(void*)InlineString16);
    pArg1->p228 = nullptr;
    pArg1->p230 = nullptr;
    __stosb((unsigned char*)(&pArg1->n238), 0, 20);
    pArg1->n24C = 0;
    VectorConstructorIterator(&pArg1->n250, 40, 5, (void(*)(void*))(void*)InlineString16);
    pArg1->n318 = 0;
    __stosb((unsigned char*)(&pArg1->n320), 0, 16);
    pArg1->n330 = 0;
    pArg1->n331 = 0;
    sub_0000000140F808C0(&pArg1->n340);
    sub_0000000144024250(&pArg1->n350);
    sub_00000001440240E0(&pArg1->n470);
    pArg1->p498 = nullptr;
    return pArg1;
}
