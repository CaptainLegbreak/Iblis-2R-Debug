// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1404F8D30;
struct Object_1404F8D30_1;
struct Object_1404F8D30_1
{
    char _unk0x00[0x1];
    unsigned char an01[1];                  // 0x01
};
#pragma pack(push, 1)
struct Object_1404F8D30
{
    char _unk0x00[0x3];
    void* p03;                              // 0x03
    int n0B;                                // 0x0B
    unsigned char n0F;                      // 0x0F
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3C];
    short n4D;                              // 0x4D
    short n4F;                              // 0x4F
    short n51;                              // 0x51
    unsigned short n53;                     // 0x53
    short n55;                              // 0x55
    void* p57;                              // 0x57
    unsigned char n5F;                      // 0x5F
};
#pragma pack(pop)

void sub_000000014050D030(void*, int, int, void*, unsigned short, unsigned short, unsigned short, int, unsigned short, void*, void*, void*);   // 0x000000014050D030

// 0x00000001404F8D30
void sub_00000001404F8D30(Object_1404F8D30* pArg1)
{
    Object_1404F8D30* pLocal1 = pArg1;
    void* pLocal2 = pLocal1->p03;
    int nLocal3 = pLocal1->n0B;
    short nLocal4 = pLocal1->n4D;
    short nLocal5 = pLocal1->n4F;
    short nLocal6 = pLocal1->n51;
    unsigned short nLocal7 = pLocal1->n53;
    short nLocal8 = pLocal1->n55;
    void* pLocal9 = pLocal1->p57;
    Object_1404F8D30_1* pLocal10 = (Object_1404F8D30_1*)(&pLocal1->n5F);
    void* pLocal11 = &pLocal10->an01[strlen((const char*)pLocal10)];
    sub_000000014050D030(pLocal2, nLocal3, pLocal1->n0F, &pLocal1->n10, nLocal4, nLocal5, nLocal6, nLocal7, nLocal8, pLocal10, pLocal11, pLocal9);
}
