// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1441B67B0;
struct Object_1441B7890;
struct Object_1441B67B0
{
    unsigned char* p00;                     // 0x00
    char _unk0x08[0x8];
    long long n10;                          // 0x10
    int n18;                                // 0x18
};
struct Object_1441B7890
{
    long long n00;                          // 0x00
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
    int* p18;                               // 0x18
    void** p20;                             // 0x20
    char _unk0x28[0x4];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    char _unk0x38[0x120];
    int n158;                               // 0x158
    char _unk0x15C[0x4];
    int n160;                               // 0x160
    int n164;                               // 0x164
};

int sub_00000001441B71F0(void**);   // 0x00000001441B71F0
int sub_00000001441B7410(unsigned char**);   // 0x00000001441B7410
int sub_00000001441B7440(unsigned char**);   // 0x00000001441B7440
int sub_00000001441B7470(unsigned char**);   // 0x00000001441B7470
int sub_00000001441B74A0(unsigned char**);   // 0x00000001441B74A0
void* sub_00000001441B74D0(unsigned char**);   // 0x00000001441B74D0
int sub_00000001441B7640(void*);   // 0x00000001441B7640
int sub_00000001441B76B0(void*);   // 0x00000001441B76B0
int sub_00000001441B77E0(void*, void*, int);   // 0x00000001441B77E0
int sub_00000001441B7890(void*, Object_1441B7890*, int);   // 0x00000001441B7890

// 0x00000001441B67B0
int sub_00000001441B67B0(void* pArg1, Object_1441B7890* pArg2, Object_1441B67B0* pArg3)
{
    unsigned char* pLocal1 = pArg3->p00;
    long long nLocal2 = pArg3->n10;
    int nLocal3 = pArg3->n18;
    int nLocal4 = 0;
    int nLocal5 = sub_00000001441B7410((unsigned char**)pArg3);
    int nLocal6 = sub_00000001441B7440((unsigned char**)pArg3);
    int nLocal7 = sub_00000001441B7470((unsigned char**)pArg3);
    int nLocal8 = sub_00000001441B74A0((unsigned char**)pArg3);
    void* pLocal9 = sub_00000001441B74D0((unsigned char**)pArg3);
    int nLocal10 = sub_00000001441B7640(pArg3);
    int nLocal11 = sub_00000001441B76B0(pArg3);
    int nLocal12 = pLocal1[26];
    if (sub_00000001441B71F0((void**)pArg2))
        return -1;
    int nLocal13 = pArg2->n34;
    int nLocal14 = pArg2->n10;
    if (nLocal14 != 0)
    {
        pArg2->n0C -= nLocal14;
        if (pArg2->n0C != 0)
            memcpy((void*)pArg2->n00, (const void*)((long long)nLocal14 + pArg2->n00), pArg2->n0C);
        pArg2->n10 = 0;
    }
    if (nLocal13 != 0)
    {
        if (pArg2->n2C - nLocal13)
        {
            memcpy(pArg2->p18, (const void*)(&pArg2->p18[nLocal13]), (long long)(pArg2->n2C - nLocal13) << 2);
            memcpy(pArg2->p20, (const void*)(&pArg2->p20[nLocal13]), (long long)(pArg2->n2C - nLocal13) << 3);
        }
        pArg2->n2C -= nLocal13;
        pArg2->n30 -= nLocal13;
        pArg2->n34 = 0;
    }
    if (nLocal10 != pArg2->n160)
        return -1;
    if (nLocal5 > 0)
        return -1;
    if (sub_00000001441B7890(pArg1, pArg2, nLocal12 + 1))
        return -1;
    if (nLocal11 != pArg2->n164)
    {
        for (int nLocal15 = pArg2->n30; nLocal15 < pArg2->n2C; ++nLocal15)
        {
            pArg2->n0C -= pArg2->p18[nLocal15] & 0xFF;
        }
        pArg2->n2C = pArg2->n30;
        if (pArg2->n164 != -1)
        {
            pArg2->p18[pArg2->n2C] = 0x400;
            ++pArg2->n2C;
            ++pArg2->n30;
        }
    }
    if (nLocal6 != 0 && (pArg2->n2C < 1 || pArg2->p18[pArg2->n2C - 1] == 0x400))
    {
        nLocal7 = 0;
        for (; nLocal4 < nLocal12; ++nLocal4)
        {
            int nLocal16 = pLocal1[nLocal4 + 27];
            nLocal2 += (long long)nLocal16;
            nLocal3 -= nLocal16;
            if (nLocal16 < 255)
            {
                ++nLocal4;
                break;
            }
        }
    }
    if (nLocal3 != 0)
    {
        if (sub_00000001441B77E0(pArg1, pArg2, nLocal3))
            return -1;
        memcpy((void*)((long long)pArg2->n0C + pArg2->n00), (const void*)nLocal2, nLocal3);
        pArg2->n0C += nLocal3;
    }
    int nLocal17 = -1;
    while (nLocal4 < nLocal12)
    {
        int nLocal18 = pLocal1[nLocal4 + 27];
        pArg2->p18[pArg2->n2C] = nLocal18;
        pArg2->p20[pArg2->n2C] = (void*)-1;
        if (nLocal7 != 0)
        {
            pArg2->p18[pArg2->n2C] |= 256;
            nLocal7 = 0;
        }
        if (nLocal18 < 255)
            nLocal17 = pArg2->n2C;
        ++pArg2->n2C;
        ++nLocal4;
        if (nLocal18 < 255)
            pArg2->n30 = pArg2->n2C;
    }
    if (nLocal17 != -1)
        pArg2->p20[nLocal17] = pLocal9;
    if (nLocal8 != 0)
    {
        pArg2->n158 = 1;
        if (pArg2->n2C > 0)
            pArg2->p18[pArg2->n2C - 1] |= 512;
    }
    pArg2->n164 = nLocal11 + 1;
    return 0;
}
