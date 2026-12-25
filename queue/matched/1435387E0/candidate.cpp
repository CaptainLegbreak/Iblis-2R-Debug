// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1435387E0;
struct Object_1435387E0_1;
struct Object_1435387E0_2;
struct Object_1435387E0_3;
struct Object_143539490;
struct Object_1435387E0_3
{
    char _unk0x00[0x10];
};
struct Object_1435387E0_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17];
};
struct Object_1435387E0_1
{
    Object_1435387E0_2* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_1435387E0
{
    char _unk0x00[0x8];
    Object_1435387E0_2* p08;                // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
int sub_0000000143538C40(void*, void*, int);   // 0x0000000143538C40
void* sub_0000000143538E40(void*);   // 0x0000000143538E40
void* sub_0000000143539110(void*);   // 0x0000000143539110
void* sub_0000000143539490(void*, Object_143539490*);   // 0x0000000143539490
void sub_00000001435398D0(void*);   // 0x00000001435398D0
void* sub_0000000143539B80(void*, int);   // 0x0000000143539B80

// 0x00000001435387E0
void* sub_00000001435387E0(Object_1435387E0* pArg1, Object_1435387E0_1* pArg2, Object_143539490* pArg3)
{
    unsigned char nLocal1;
    int nLocal2 = (int)((long long)sub_0000000143539490(&nLocal1, pArg3) & (unsigned long long)(unsigned int)(pArg1->n20 - 1));
    unsigned int nLocal3 = sub_0000000143538C40(pArg1, pArg3, nLocal2);
    if (nLocal3 != -1)
    {
        pArg2->p00 = &pArg1->p08[(unsigned long long)nLocal3];
        pArg2->n08 = 0;
        return pArg2;
    }
    Object_1435387E0_2* pLocal4 = (Object_1435387E0_2*)sub_0000000143539B80(pArg1, nLocal2);
    Object_1435387E0_3* pLocal5 = (Object_1435387E0_3*)sub_0000000140335550((void*)16, &pLocal4->n00);
    *pLocal5 = *(Object_1435387E0_3*)sub_0000000143538E40(pArg3);
    void* pLocal6 = sub_0000000140335550((void*)24, &pLocal4->n10);
    __stosb((unsigned char*)pLocal6, 0, 24);
    sub_0000000143539110(pLocal6);
    sub_00000001435398D0(pArg1);
    pArg2->p00 = pLocal4;
    pArg2->n08 = 1;
    return pArg2;
}
