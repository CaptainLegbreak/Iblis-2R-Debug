// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140E019F0;
struct Object_140E019F0_1;
struct Object_140E019F0_2;
struct Object_140E019F0_2
{
    unsigned char n00;                      // 0x00
};
struct Object_140E019F0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_140E019F0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
};

void* sub_0000000140E026B0(void*, void*, void*, unsigned char);   // 0x0000000140E026B0
void* sub_0000000140E02A00(void*);   // 0x0000000140E02A00
void* sub_0000000140E02A20(void*);   // 0x0000000140E02A20
void* sub_0000000140E02A40(void*);   // 0x0000000140E02A40
void* sub_0000000140E02A60(void*);   // 0x0000000140E02A60
void* sub_0000000140E02B30(void*, void*, void*);   // 0x0000000140E02B30

// 0x0000000140E019F0
void sub_0000000140E019F0(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg2;
    Object_140E019F0* pLocal2 = (Object_140E019F0*)sub_0000000140E02A20(pLocal1);
    for (Object_140E019F0* pLocal3 = (Object_140E019F0*)sub_0000000140E02A60(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_140E019F0* pLocal4 = pLocal2;
        Object_140E019F0_1 tLocal5 = {};
        unsigned char nLocal6 = tLocal5.n00;
        unsigned char nLocal7 = nLocal6;
        void* pLocal8 = sub_0000000140E02A40(pArg1);
        void* pLocal9 = sub_0000000140E02A00(pArg1);
        Object_140E019F0_2* pLocal10 = (Object_140E019F0_2*)sub_0000000140E026B0(pLocal9, pLocal8, pLocal4, nLocal7);
        if ((void*)pLocal10 == (void*)sub_0000000140E02A40(pArg1) || memcmp((const void*)(&pLocal10->n00), (const void*)(&pLocal4->n00), 16))
            sub_0000000140E02B30(pArg1, pLocal10, pLocal4);
    }
}
