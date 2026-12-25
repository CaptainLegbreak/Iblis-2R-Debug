// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1443FD880;
struct Object_1443FD880_1;
struct Object_1443FD880_2;
struct Object_1443FD880_3;
struct Object_1443FD880_4;
struct Object_1443FD880_4
{
    char _unk0x00[0x190];
};
struct Object_1443FD880_3
{
    char _unk0x00[0xB2304];
    int nB2304;                             // 0xB2304
    char _unk0xB2308[0x92D0];
    Object_1443FD880_4 atBB5D8[1];          // 0xBB5D8
};
struct Object_1443FD880_2
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
};
struct Object_1443FD880_1
{
    char _unk0x00[0x6150];
    unsigned char n6150;                    // 0x6150
    char _unk0x6151[0x297];
    int n63E8;                              // 0x63E8
    int n63EC;                              // 0x63EC
    char _unk0x63F0[0xDCF8];
    unsigned char n140E8;                   // 0x140E8
};
struct Object_1443FD880
{
    char _unk0x00[0x1A8];
    Object_1443FD880_2** p1A8;              // 0x1A8
    void* p1B0;                             // 0x1B0
    void* p1B8;                             // 0x1B8
};

bool sub_00000001443B99F0(void*, void*, int);   // 0x00000001443B99F0
bool sub_00000001443B9A90(void*, void*, int);   // 0x00000001443B9A90
void sub_00000001443FC560(void*, void*, void*, void*, void*, void*, unsigned char, void*);   // 0x00000001443FC560
int sub_00000001443FC6C0(unsigned char, unsigned char);   // 0x00000001443FC6C0

// 0x00000001443FD880
void* sub_00000001443FD880(Object_1443FD880_3* pArg1, Object_1443FD880_1* pArg2, int* pArg3, int* pArg4, long long* pArg5, int* pArg6, unsigned char nArg7, long long nArg8)
{
    unsigned char nLocal1 = 0;
    Object_1443FD880* pLocal2 = (Object_1443FD880*)(&pArg2->n6150);
    Object_1443FD880_2* pLocal3 = pLocal2->p1A8[0];
    unsigned char nLocal4 = 0;
    void* pLocal5 = pLocal2->p1B8;
    void* pLocal6 = pLocal2->p1B0;
    bool bLocal7 = sub_00000001443B9A90(pLocal3, pLocal5, 0);
    bool bLocal8 = sub_00000001443B99F0(pLocal3, pLocal6, 0);
    int* pLocal9 = (int*)((long long)(&pArg1->atBB5D8[(unsigned long long)bLocal7]) + (unsigned long long)bLocal8 * 40);
    memset(&pArg2->n140E8, 0, 12);
    for (unsigned char nLocal10 = 0; nLocal10 <= 9; ++nLocal10)
    {
        if (pArg1->nB2304 != 0)
        {
            if (sub_00000001443FC6C0(nLocal10, nLocal1))
                continue;
            if (*pArg6 != 0)
                break;
        }
        pLocal3->n01 = nLocal10;
        long long nLocal11;
        int nLocal12;
        int nLocal13;
        sub_00000001443FC560(pArg1, pArg2, &nLocal13, &nLocal11, &nLocal12, nullptr, nArg7, (void*)nArg8);
        if (nLocal13 == 0x7FFFFFFF)
            continue;
        int nLocal14 = nLocal13 + pLocal9[(unsigned long long)(unsigned int)nLocal10];
        long long nLocal15 = ((long long)nLocal14 * (long long)pArg2->n63EC + 256 >> 9) + (nLocal11 << pArg2->n63E8);
        if (nLocal15 < nArg8)
        {
            nLocal1 = nLocal10;
            nArg8 = nLocal15;
            nLocal4 = pLocal3->n02;
            *pArg3 = nLocal14;
            *pArg4 = nLocal13;
            *pArg5 = nLocal11;
            *pArg6 = nLocal12;
        }
    }
    pLocal3->n01 = nLocal1;
    pLocal3->n02 = nLocal4;
    return (void*)nArg8;
}
