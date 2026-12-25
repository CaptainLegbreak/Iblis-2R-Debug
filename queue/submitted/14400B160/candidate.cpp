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
    int n190;                               // 0x190
    int n194;                               // 0x194
    unsigned char n198;                     // 0x198
    unsigned char n199;                     // 0x199
    unsigned char n19A;                     // 0x19A
    unsigned char n19B;                     // 0x19B
    unsigned char n19C;                     // 0x19C
    char _unk0x19D[0x3];
    unsigned char n1A0;                     // 0x1A0
    char _unk0x1A1[0x57];
    void* p1F8;                             // 0x1F8
    unsigned char n200;                     // 0x200
    char _unk0x201[0x7];
    unsigned char n208;                     // 0x208
    char _unk0x209[0x7];
    unsigned char n210;                     // 0x210
    char _unk0x211[0x4AF];
    int n6C0;                               // 0x6C0
    char _unk0x6C4[0x4];
    unsigned char n6C8;                     // 0x6C8
    char _unk0x6C9[0x4AF];
    int nB78;                               // 0xB78
    char _unk0xB7C[0x4];
    unsigned char nB80;                     // 0xB80
    char _unk0xB81[0x4AF];
    int n1030;                              // 0x1030
    char _unk0x1034[0x4];
    unsigned char n1038;                    // 0x1038
    char _unk0x1039[0x4AF];
    int n14E8;                              // 0x14E8
    char _unk0x14EC[0x4];
    unsigned char n14F0;                    // 0x14F0
    char _unk0x14F1[0x4AF];
    int n19A0;                              // 0x19A0
    char _unk0x19A4[0x4];
    unsigned char n19A8;                    // 0x19A8
    char _unk0x19A9[0x4AF];
    int n1E58;                              // 0x1E58
    char _unk0x1E5C[0x4];
    unsigned char n1E60;                    // 0x1E60
    char _unk0x1E61[0x4AF];
    int n2310;                              // 0x2310
    char _unk0x2314[0x4];
    unsigned char n2318;                    // 0x2318
    char _unk0x2319[0x4AF];
    int n27C8;                              // 0x27C8
    char _unk0x27CC[0x4];
    unsigned char n27D0;                    // 0x27D0
};

extern char g_00000001489E7A58[];   // 0x00000001489E7A58
void* InlineString16(void*);   // 0x0000000140339830
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* String_140488540(void*);   // 0x0000000140F7FF10
void* sub_00000001415B5BF0(Object_1415B5BF0*, void*, void*);   // 0x00000001415B5BF0
void* sub_000000014400AF20(void*);   // 0x000000014400AF20

// 0x000000014400B160
void* sub_000000014400B160(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489E7A58;
    pArg1->p168 = nullptr;
    pArg1->p170 = nullptr;
    pArg1->p178 = nullptr;
    pArg1->p180 = nullptr;
    pArg1->p188 = nullptr;
    pArg1->n190 = 2;
    pArg1->n194 = 0;
    pArg1->n198 = 0;
    pArg1->n199 = 0;
    pArg1->n19A = 0;
    pArg1->n19B = 0;
    pArg1->n19C = 3;
    String_140488540(&pArg1->n1A0);
    pArg1->p1F8 = nullptr;
    sub_000000014400AF20(&pArg1->n200);
    __stosb((unsigned char*)(&pArg1->n208), 0, 8);
    VectorConstructorIterator(&pArg1->n210, 40, 30, (void(*)(void*))(void*)InlineString16);
    pArg1->n6C0 = 0;
    VectorConstructorIterator(&pArg1->n6C8, 40, 30, (void(*)(void*))(void*)InlineString16);
    pArg1->nB78 = 0;
    VectorConstructorIterator(&pArg1->nB80, 40, 30, (void(*)(void*))(void*)InlineString16);
    pArg1->n1030 = 0;
    VectorConstructorIterator(&pArg1->n1038, 40, 30, (void(*)(void*))(void*)InlineString16);
    pArg1->n14E8 = 0;
    VectorConstructorIterator(&pArg1->n14F0, 40, 30, (void(*)(void*))(void*)InlineString16);
    pArg1->n19A0 = 0;
    VectorConstructorIterator(&pArg1->n19A8, 40, 30, (void(*)(void*))(void*)InlineString16);
    pArg1->n1E58 = 0;
    VectorConstructorIterator(&pArg1->n1E60, 40, 30, (void(*)(void*))(void*)InlineString16);
    pArg1->n2310 = 0;
    VectorConstructorIterator(&pArg1->n2318, 40, 30, (void(*)(void*))(void*)InlineString16);
    pArg1->n27C8 = 0;
    VectorConstructorIterator(&pArg1->n27D0, 40, 4, (void(*)(void*))(void*)InlineString16);
    return pArg1;
}
