// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145354670;
struct Object_145354670_1;
struct Object_145354670_1
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x2];
    unsigned char an0C[1];                  // 0x0C
    char _unk0x0D[0x3];
    unsigned char an10[1];                  // 0x10
};
struct Object_145354670
{
    void* p00;                              // 0x00
    Object_145354670_1* p08;                // 0x08
    long long n10;                          // 0x10
};

extern char g_0000000149405430[];   // 0x0000000149405430
extern char g_0000000149405440[];   // 0x0000000149405440
void sub_0000000145348700(void*);   // 0x0000000145348700
unsigned short sub_00000001453545B0(void*);   // 0x00000001453545B0

// 0x0000000145354670
void sub_0000000145354670(Object_145354670* pArg1, int* pArg2)
{
    if (*pArg2 > 0)
        return;
    if (!pArg1 || !pArg1->p08)
        *pArg2 = 3;
    else if (pArg1->p08->n02 != 218 || pArg1->p08->n03 != 39 || pArg1->p08->n08 || pArg1->p08->n09)
        *pArg2 = 3;
    else if (pArg1->p08->an0C[0] == 67 && pArg1->p08->an0C[1] == 109 && pArg1->p08->an0C[2] == 110 && pArg1->p08->an0C[3] == 68 && pArg1->p08->an10[0] == 1)
    {
        pArg1->p00 = g_0000000149405430;
        pArg1->n10 = (unsigned long long)(unsigned int)sub_00000001453545B0(pArg1->p08) + (long long)pArg1->p08;
    }
    else if (pArg1->p08->an0C[0] == 84 && pArg1->p08->an0C[1] == 111 && pArg1->p08->an0C[2] == 67 && pArg1->p08->an0C[3] == 80 && pArg1->p08->an10[0] == 1)
    {
        pArg1->p00 = g_0000000149405440;
        pArg1->n10 = (unsigned long long)(unsigned int)sub_00000001453545B0(pArg1->p08) + (long long)pArg1->p08;
    }
    else
        *pArg2 = 3;
    if (*pArg2 > 0)
        sub_0000000145348700(pArg1);
}
