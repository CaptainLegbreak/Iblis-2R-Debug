// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Obj14008A280;
struct Object_1435A0860;
struct Object_1435A0860
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x17];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x17];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x17];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x17];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x2F];
    void* pB0;                              // 0xB0
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x7];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x7];
    void* pC8;                              // 0xC8
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x7];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x7];
    void* pE0;                              // 0xE0
    void* pE8;                              // 0xE8
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x17];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x7];
    unsigned char n110;                     // 0x110
};

extern void* g_0000000148223BA0;   // 0x0000000148223BA0
extern char g_00000001482254F0[];   // 0x00000001482254F0
Obj14008A280* sub_0000000140345410(Obj14008A280*);   // 0x0000000140345410
void* sub_0000000140548280(void*, int);   // 0x0000000140548280
void* sub_0000000141573E70(unsigned char*, unsigned char);   // 0x0000000141573E70
void* GetAllocator();   // 0x0000000143537290
void* sub_0000000143537330();   // 0x0000000143537330
void* sub_0000000143549330(void*, void*);   // 0x0000000143549330
void* sub_00000001435A04F0(void*, void*);   // 0x00000001435A04F0
void* sub_00000001435A0530(void*, void*);   // 0x00000001435A0530
void* sub_00000001435A0660(void*, void*);   // 0x00000001435A0660
void* sub_00000001435A0720(void*, void*);   // 0x00000001435A0720
void* sub_00000001435A0860(Object_1435A0860*, void*);   // 0x00000001435A0860
bool sub_00000001437AC6D0(void*);   // 0x00000001437AC6D0

// 0x000000014359B530
void* sub_000000014359B530(Object_1435A0860* pArg1, void* pArg2)
{
    sub_00000001435A0860(pArg1, pArg2);
    pArg1->p00 = g_00000001482254F0;
    pArg1->p10 = nullptr;
    sub_00000001435A0720(&pArg1->n20, sub_0000000143537330());
    sub_00000001435A0720(&pArg1->n38, sub_0000000143537330());
    sub_00000001435A0660(&pArg1->n50, sub_0000000143537330());
    sub_00000001435A0660(&pArg1->n68, sub_0000000143537330());
    sub_00000001435A0530(&pArg1->n80, sub_0000000143537330());
    pArg1->pB0 = g_0000000148223BA0;
    sub_0000000140548280(&pArg1->nB8, -1);
    __stosb((unsigned char*)(&pArg1->nC0), 0, 8);
    pArg1->pC8 = nullptr;
    sub_0000000143549330(&pArg1->nD0, nullptr);
    sub_0000000141573E70(&pArg1->nD8, 0);
    pArg1->pE0 = (void*)-1;
    pArg1->pE8 = (void*)-1;
    sub_0000000140345410((Obj14008A280*)(&pArg1->nF0));
    pArg1->n108 = 0;
    sub_00000001435A04F0(&pArg1->n110, GetAllocator());
    sub_00000001437AC6D0(&pArg1->n18);
    return pArg1;
}
