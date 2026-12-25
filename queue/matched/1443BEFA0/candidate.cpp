// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1443BEFA0;
struct Object_1443BEFA0_1;
struct Object_1443BEFA0_1
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0x18];
    void* ap20[1];                          // 0x20
    char _unk0x28[0x18];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    short an48[1];                          // 0x48
    char _unk0x4A[0x6];
    short an50[1];                          // 0x50
    char _unk0x52[0x6];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x1];
    unsigned char an5A[1];                  // 0x5A
};
struct Object_1443BEFA0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                      // 0x02
    char c03;                               // 0x03
};

extern long long g_0000000148A31258[];   // 0x0000000148A31258
extern long long g_0000000148A31278[];   // 0x0000000148A31278
extern long long g_0000000148A312A0[];   // 0x0000000148A312A0
extern long long g_0000000148A31310[];   // 0x0000000148A31310
extern unsigned short g_0000000148A31378[];   // 0x0000000148A31378
extern long long g_0000000148A31380[];   // 0x0000000148A31380
extern unsigned short g_0000000148A313E8[];   // 0x0000000148A313E8
extern unsigned short g_0000000148A313F0[];   // 0x0000000148A313F0
extern unsigned short g_0000000148A31410[];   // 0x0000000148A31410
extern unsigned short g_0000000148A31430[];   // 0x0000000148A31430
extern unsigned char g_0000000148A32900[];   // 0x0000000148A32900
extern unsigned char g_0000000148A32910[];   // 0x0000000148A32910
int sub_00000001443BA580(void*);   // 0x00000001443BA580
bool sub_00000001443BA5C0(unsigned char, unsigned char, int, int);   // 0x00000001443BA5C0
bool sub_00000001443BE000(void*, void*);   // 0x00000001443BE000

// 0x00000001443BEFA0
void sub_00000001443BEFA0(void* pArg1, Object_1443BEFA0* pArg2, int nArg3, int nArg4, Object_1443BEFA0_1* pArg5)
{
    unsigned char nLocal1 = pArg2->n00;
    unsigned char nLocal2 = pArg2->n02;
    bool bLocal3 = sub_00000001443BA5C0(nLocal2, nLocal1, 1, 1);
    int nLocal4 = sub_00000001443BE000(pArg1, pArg2);
    long long* pLocal5 = (long long*)(&pArg5->ap00[(unsigned long long)(unsigned int)nLocal2]);
    long long* pLocal6 = (long long*)(&pArg5->ap20[(unsigned long long)(unsigned int)nLocal2]);
    long long* pLocal7 = (long long*)(&pArg5->n40);
    unsigned short* pLocal8 = (unsigned short*)(&pArg5->an48[(unsigned long long)bLocal3]);
    unsigned short* pLocal9 = (unsigned short*)(&pArg5->an50[(unsigned long long)bLocal3]);
    unsigned short* pLocal10 = (unsigned short*)(&pArg5->n58);
    if (nLocal4 == 0)
        return;
    else
    {
        int nLocal11 = g_0000000148A32900[(unsigned long long)(unsigned int)nLocal1];
        int nLocal12 = g_0000000148A32910[(unsigned long long)(unsigned int)nLocal1];
        int nLocal13 = nArg3;
        for (int nLocal14 = 0; nLocal14 < nLocal12; ++nLocal14)
        {
            memset(&pArg5->an5A[nLocal13], nLocal4, nLocal11);
            nLocal13 += 8;
        }
    }
    *pLocal6 |= g_0000000148A31310[(unsigned long long)(unsigned int)nLocal1] << nArg3;
    *pLocal9 |= g_0000000148A31410[(unsigned long long)(unsigned int)nLocal1] << nArg4;
    *pLocal5 |= g_0000000148A312A0[(unsigned long long)(unsigned int)nLocal1] << nArg3;
    *pLocal8 |= g_0000000148A313F0[(unsigned long long)(unsigned int)nLocal1] << nArg4;
    if (pArg2->c03 && sub_00000001443BA580(pArg2))
        return;
    *pLocal6 |= (g_0000000148A31380[(unsigned long long)(unsigned int)nLocal1] & g_0000000148A31278[(unsigned long long)(unsigned int)nLocal2]) << nArg3;
    *pLocal9 |= (g_0000000148A31430[(unsigned long long)(unsigned int)nLocal1] & g_0000000148A313E8[(unsigned long long)bLocal3]) << nArg4;
    *pLocal5 |= (g_0000000148A31380[(unsigned long long)(unsigned int)nLocal1] & g_0000000148A31258[(unsigned long long)(unsigned int)nLocal2]) << nArg3;
    *pLocal8 |= (g_0000000148A31430[(unsigned long long)(unsigned int)nLocal1] & g_0000000148A31378[(unsigned long long)bLocal3]) << nArg4;
    if (!nLocal2)
        *pLocal7 |= g_0000000148A31380[(unsigned long long)(unsigned int)nLocal1] << nArg3;
    if (!bLocal3)
        *pLocal10 |= (g_0000000148A31430[(unsigned long long)(unsigned int)nLocal1] & 0xFFFF) << nArg4;
}
