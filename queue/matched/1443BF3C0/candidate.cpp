// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1443BF3C0;
struct Object_1443BF3C0_1;
struct Object_1443BF3C0_1
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0x18];
    void* ap20[1];                          // 0x20
    char _unk0x28[0x18];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x19];
    unsigned char an5A[1];                  // 0x5A
};
struct Object_1443BF3C0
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
extern long long g_0000000148A31380[];   // 0x0000000148A31380
extern unsigned char g_0000000148A32900[];   // 0x0000000148A32900
extern unsigned char g_0000000148A32910[];   // 0x0000000148A32910
int sub_00000001443BA580(void*);   // 0x00000001443BA580
bool sub_00000001443BE000(void*, void*);   // 0x00000001443BE000

// 0x00000001443BF3C0
void sub_00000001443BF3C0(void* pArg1, Object_1443BF3C0* pArg2, int nArg3, Object_1443BF3C0_1* pArg4)
{
    unsigned char nLocal1 = pArg2->n00;
    unsigned char nLocal2 = pArg2->n02;
    int nLocal3 = sub_00000001443BE000(pArg1, pArg2);
    long long* pLocal4 = (long long*)(&pArg4->ap00[(unsigned long long)(unsigned int)nLocal2]);
    long long* pLocal5 = (long long*)(&pArg4->ap20[(unsigned long long)(unsigned int)nLocal2]);
    long long* pLocal6 = (long long*)(&pArg4->n40);
    if (nLocal3 == 0)
        return;
    else
    {
        int nLocal7 = g_0000000148A32900[(unsigned long long)(unsigned int)nLocal1];
        int nLocal8 = g_0000000148A32910[(unsigned long long)(unsigned int)nLocal1];
        int nLocal9 = nArg3;
        for (int nLocal10 = 0; nLocal10 < nLocal8; ++nLocal10)
        {
            memset(&pArg4->an5A[nLocal9], nLocal3, nLocal7);
            nLocal9 += 8;
        }
    }
    *pLocal5 |= g_0000000148A31310[(unsigned long long)(unsigned int)nLocal1] << nArg3;
    *pLocal4 |= g_0000000148A312A0[(unsigned long long)(unsigned int)nLocal1] << nArg3;
    if (pArg2->c03 && sub_00000001443BA580(pArg2))
        return;
    *pLocal5 |= (g_0000000148A31380[(unsigned long long)(unsigned int)nLocal1] & g_0000000148A31278[(unsigned long long)(unsigned int)nLocal2]) << nArg3;
    *pLocal4 |= (g_0000000148A31380[(unsigned long long)(unsigned int)nLocal1] & g_0000000148A31258[(unsigned long long)(unsigned int)nLocal2]) << nArg3;
    if (!nLocal2)
        *pLocal6 |= g_0000000148A31380[(unsigned long long)(unsigned int)nLocal1] << nArg3;
}
