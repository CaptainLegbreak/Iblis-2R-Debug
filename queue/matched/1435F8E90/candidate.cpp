// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435F8E90;
struct Object_1435F8E90_1;
struct Object_1435F8E90_2;
struct Object_1435F8E90_3;
struct Object_1435F8E90_3
{
    char _unk0x00[0x8];
};
struct Object_1435F8E90_2
{
    Object_1435F8E90_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_1435F8E90_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
};
struct Object_1435F8E90
{
    char _unk0x00[0x8];
    Object_1435F8E90_1* p08;                // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
int sub_00000001435F9660(void*, void*, int);   // 0x00000001435F9660
void* sub_00000001435FA9B0(void*);   // 0x00000001435FA9B0
void* sub_00000001435FAC20(void*);   // 0x00000001435FAC20
void* sub_00000001435FC5A0(void*, void*);   // 0x00000001435FC5A0
void sub_00000001435FD2F0(void*);   // 0x00000001435FD2F0
void* sub_00000001435FDC20(void*, int);   // 0x00000001435FDC20

// 0x00000001435F8E90
void* sub_00000001435F8E90(Object_1435F8E90* pArg1, Object_1435F8E90_2* pArg2, void** pArg3, void* pArg4)
{
    unsigned char nLocal1;
    int nLocal2 = (int)((long long)sub_00000001435FC5A0(&nLocal1, *pArg3) & (unsigned long long)(unsigned int)(pArg1->n20 - 1));
    unsigned int nLocal3 = sub_00000001435F9660(pArg1, pArg3, nLocal2);
    if (nLocal3 != -1)
    {
        Object_1435F8E90_1* pLocal4 = &pArg1->p08[(unsigned long long)nLocal3];
        pLocal4->p08 = *(void**)sub_00000001435FA9B0(pArg4);
        pArg2->p00 = pLocal4;
        pArg2->n08 = 0;
        return pArg2;
    }
    Object_1435F8E90_1* pLocal5 = (Object_1435F8E90_1*)sub_00000001435FDC20(pArg1, nLocal2);
    Object_1435F8E90_3* pLocal6 = (Object_1435F8E90_3*)sub_0000000140335550((void*)8, &pLocal5->n00);
    *pLocal6 = *(Object_1435F8E90_3*)sub_00000001435FAC20(pArg3);
    void** pLocal7 = (void**)sub_0000000140335550((void*)8, &pLocal5->p08);
    *pLocal7 = *(void**)sub_00000001435FA9B0(pArg4);
    sub_00000001435FD2F0(pArg1);
    pArg2->p00 = pLocal5;
    pArg2->n08 = 1;
    return pArg2;
}
