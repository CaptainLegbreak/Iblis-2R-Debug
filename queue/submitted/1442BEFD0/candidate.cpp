// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1442BEFD0;
struct Object_1442BEFD0_1;
struct Object_1442BEFD0_2;
struct Object_1442BEFD0_3;
struct Object_1442BEFD0_4;
struct Object_1443B48F0;
struct Object_1442BEFD0_4
{
    char _unk0x00[0xF];
    unsigned char n0F;                      // 0x0F
};
struct Object_1442BEFD0_3
{
    char _unk0x00[0xF];
    unsigned char n0F;                      // 0x0F
};
struct Object_1442BEFD0_2
{
    char _unk0x00[0x1F];
    unsigned char n1F;                      // 0x1F
};
struct Object_1442BEFD0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x129F];
    Object_1443B48F0* ap12A0[1];            // 0x12A0
    char _unk0x12A8[0x18];
    unsigned char n12C0;                    // 0x12C0
    char _unk0x12C1[0x24AB];
    unsigned int n376C;                     // 0x376C
    char _unk0x3770[0x20];
    Object_1442BEFD0_2** p3790;             // 0x3790
    Object_1442BEFD0_3** p3798;             // 0x3798
    Object_1442BEFD0_4** p37A0;             // 0x37A0
    void** p37A8;                           // 0x37A8
    void** p37B0;                           // 0x37B0
    void** p37B8;                           // 0x37B8
    void* p37C0;                            // 0x37C0
    char _unk0x37C8[0x10];
    void** p37D8;                           // 0x37D8
    void* p37E0;                            // 0x37E0
};
struct Object_1442BEFD0
{
    char _unk0x00[0xBB4];
    int nBB4;                               // 0xBB4
    char _unk0xBB8[0xD68];
    int n1920;                              // 0x1920
};
struct Object_1443B48F0
{
    int n00;                                // 0x00
};

void sub_00000001442BBE30(void*, void*, void*, int);   // 0x00000001442BBE30
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001442BC9B0(void*, void*, int);   // 0x00000001442BC9B0
void sub_00000001443A82D0(void*, void*, int);   // 0x00000001443A82D0
void* sub_00000001443B48F0(Object_1443B48F0*);   // 0x00000001443B48F0
extern "C" __declspec(dllimport) void ReleaseSemaphore(void*, int, int);
extern "C" __declspec(dllimport) void WaitForSingleObjectEx(void*, int, int);

// 0x00000001442BEFD0
void sub_00000001442BEFD0(Object_1442BEFD0_1* pArg1, void* pArg2)
{
    Object_1442BEFD0* pLocal1 = (Object_1442BEFD0*)(&pArg1->n12C0);
    int nLocal2 = pLocal1->n1920;
    Object_1443B48F0* pLocal3 = pArg1->ap12A0[0];
    if (nLocal2 != 0)
    {
        memset(&pArg1->p3790[0]->n1F, 127, pLocal3->n00 + 5);
        memset(&pArg1->p3798[0]->n0F, 127, (pLocal3->n00 >> 1) + 5);
        memset(&pArg1->p37A0[0]->n0F, 127, (pLocal3->n00 >> 1) + 5);
        int nLocal4 = 1;
        for (; nLocal4 < pLocal1->nBB4; ++nLocal4)
        {
            memset(&pArg1->p3790[nLocal4]->n1F, 129, 1);
            memset(&pArg1->p3798[nLocal4]->n0F, 129, 1);
            memset(&pArg1->p37A0[nLocal4]->n0F, 129, 1);
        }
        nLocal4 = 0;
        for (; nLocal4 < pLocal1->nBB4; ++nLocal4)
        {
            memset(pArg1->p37A8[nLocal4], 129, 16);
            memset(pArg1->p37B0[nLocal4], 129, 8);
            memset(pArg1->p37B8[nLocal4], 129, 8);
        }
        sub_00000001443A82D0(pLocal1, &pArg1->n00, nLocal2);
    }
    else
        sub_00000001443B48F0(pLocal3);
    sub_00000001442BBE30(pArg1, pArg2, pArg1->p37C0, pArg1->n376C);
    for (unsigned int nLocal5 = 0; nLocal5 < pArg1->n376C; ++nLocal5)
    {
        ReleaseSemaphore(pArg1->p37D8[(unsigned long long)nLocal5], 1, 0);
    }
    sub_00000001442BC9B0(pArg1, pArg2, 0);
    WaitForSingleObjectEx(pArg1->p37E0, -1, 0);
}
