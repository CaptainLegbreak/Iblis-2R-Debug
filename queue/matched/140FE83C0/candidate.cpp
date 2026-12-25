// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_140FE5B70;
struct Object_140FE83C0;
struct Object_140FE83C0_1;
struct Object_140FE83C0_2;
struct Object_140FE83C0_2
{
    char _unk0x00[0x28];
};
struct Object_140FE83C0_1
{
    void* _unk0x00[3];
};
struct Object_140FE83C0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x28F];
    void* p2A0;                             // 0x2A0
    unsigned char n2A8;                     // 0x2A8
    char _unk0x2A9[0x7];
    unsigned char n2B0;                     // 0x2B0
    char _unk0x2B1[0x7];
    unsigned char n2B8;                     // 0x2B8
};

extern char g_0000000145D9F662[];   // 0x0000000145D9F662
void sub_0000000140FC6E10(void*, void*);   // 0x0000000140FC6E10
void* sub_0000000140FCB1B0(void*, void*);   // 0x0000000140FCB1B0
void* sub_0000000140FE2B50(void*, void*, void*, void*);   // 0x0000000140FE2B50
void* sub_0000000140FE5B70(Object_140FE5B70*, void*);   // 0x0000000140FE5B70
void* sub_0000000140FE82E0(void*);   // 0x0000000140FE82E0
void sub_0000000140FE9010(void*);   // 0x0000000140FE9010

// 0x0000000140FE83C0
void* sub_0000000140FE83C0(Object_140FE83C0* pArg1, void* pArg2, int nArg3)
{
    pArg1->p00 = pArg2;
    pArg1->n08 = nArg3;
    Object_140FE5B70* pLocal1 = (Object_140FE5B70*)(&pArg1->n10);
    Object_140FE83C0_1 tLocal2;
    Object_140FE83C0_1* pLocal3 = &tLocal2;
    Object_140FE83C0* pLocal4 = pArg1;
    void* pLocal5 = (void*)sub_0000000140FC6E10;
    Object_140FE83C0_2 tLocal6;
    sub_0000000140FCB1B0(&tLocal6, sub_0000000140FE2B50(pLocal3, &pLocal5, &pLocal4, g_0000000145D9F662));
    sub_0000000140FE5B70(pLocal1, &tLocal6);
    sub_0000000140FE9010(&tLocal6);
    pArg1->p2A0 = nullptr;
    __stosb((unsigned char*)(&pArg1->n2A8), 0, 8);
    __stosb((unsigned char*)(&pArg1->n2B0), 0, 8);
    sub_0000000140FE82E0(&pArg1->n2B8);
    return pArg1;
}
