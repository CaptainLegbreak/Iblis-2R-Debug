// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Obj140481970;
struct Object_1415B5BF0;
struct Object_1415B5BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x7];
    void* p170;                             // 0x170
    void* p178;                             // 0x178
    void* p180;                             // 0x180
    unsigned char n188;                     // 0x188
    char _unk0x189[0x3F];
    int n1C8;                               // 0x1C8
    unsigned char n1CC;                     // 0x1CC
    char _unk0x1CD[0x3];
    unsigned char n1D0;                     // 0x1D0
    char _unk0x1D1[0x57];
    int n228;                               // 0x228
    char _unk0x22C[0x4];
    unsigned char n230;                     // 0x230
    char _unk0x231[0x57];
    unsigned char n288;                     // 0x288
    unsigned char n289;                     // 0x289
    char _unk0x28A[0x2];
    unsigned char n28C;                     // 0x28C
    char _unk0x28D[0x7];
    unsigned char n294;                     // 0x294
    char _unk0x295[0x7];
    unsigned char n29C;                     // 0x29C
    char _unk0x29D[0x7];
    unsigned char n2A4;                     // 0x2A4
    char _unk0x2A5[0x7];
    unsigned char n2AC;                     // 0x2AC
    char _unk0x2AD[0x7];
    unsigned char n2B4;                     // 0x2B4
    char _unk0x2B5[0x7];
    unsigned char n2BC;                     // 0x2BC
    char _unk0x2BD[0x7];
    float f2C4;                             // 0x2C4
    float f2C8;                             // 0x2C8
    float f2CC;                             // 0x2CC
    float f2D0;                             // 0x2D0
    unsigned char n2D4;                     // 0x2D4
    char _unk0x2D5[0x3];
    unsigned char n2D8;                     // 0x2D8
};

extern char g_0000000145D92718[];   // 0x0000000145D92718
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* String_140488540(void*);   // 0x0000000140F7FF10
void* sub_0000000140F806C0(void*, void*);   // 0x0000000140F806C0
void* sub_0000000140F808C0(void*);   // 0x0000000140F808C0
Obj140481970* sub_0000000140F81760(Obj140481970*);   // 0x0000000140F81760
void* sub_00000001415B5BF0(Object_1415B5BF0*, void*, void*);   // 0x00000001415B5BF0

// 0x0000000140F812F0
void* Object_14064A530(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145D92718;
    void* pLocal1 = &pArg1->n168;
    sub_0000000140F806C0(pLocal1, nullptr);
    pArg1->p170 = nullptr;
    pArg1->p178 = nullptr;
    pArg1->p180 = nullptr;
    __stosb((unsigned char*)(&pArg1->n188), 0, 64);
    VectorConstructorIterator(&pArg1->n188, 8, 8, (void(*)(void*))sub_0000000140F81760);
    pArg1->n1C8 = 0;
    pArg1->n1CC = 0;
    String_140488540(&pArg1->n1D0);
    pArg1->n228 = -1;
    String_140488540(&pArg1->n230);
    pArg1->n288 = 0;
    pArg1->n289 = 0;
    __stosb((unsigned char*)(&pArg1->n28C), 0, 8);
    __stosb((unsigned char*)(&pArg1->n294), 0, 8);
    __stosb((unsigned char*)(&pArg1->n29C), 0, 8);
    __stosb((unsigned char*)(&pArg1->n2A4), 0, 8);
    __stosb((unsigned char*)(&pArg1->n2AC), 0, 8);
    __stosb((unsigned char*)(&pArg1->n2B4), 0, 8);
    __stosb((unsigned char*)(&pArg1->n2BC), 0, 8);
    pArg1->f2C4 = 1.0f;
    pArg1->f2C8 = 1.0f;
    pArg1->f2CC = 1.0f;
    pArg1->f2D0 = 1.0f;
    pArg1->n2D4 = 0;
    sub_0000000140F808C0(&pArg1->n2D8);
    return pArg1;
}
