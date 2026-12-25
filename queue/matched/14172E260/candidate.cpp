// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14172E260;
struct Object_14172E260_1;
struct Object_14172E260_2;
struct Object_14172E260_2
{
    char _unk0x00[0x80];
};
struct Object_14172E260_1
{
    char _unk0x00[0x80];
};
struct Object_14172E260
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001406D5000(void*);   // 0x00000001406D5000
void sub_00000001406E8860(void*, void*, void*);   // 0x00000001406E8860
void* sub_00000001406E89F0(void*);   // 0x00000001406E89F0
void sub_00000001406EB6F0(void*, void*, void*);   // 0x00000001406EB6F0
void* sub_0000000141743C10(void*, void*, void*);   // 0x0000000141743C10
void* sub_0000000141757620(void*);   // 0x0000000141757620
void* sub_00000001417879B0(void*, void*);   // 0x00000001417879B0
void sub_00000001417888B0(void*, void*, void*, void*);   // 0x00000001417888B0
void* sub_000000014178CA80(void*, void*, void*, void*);   // 0x000000014178CA80
void* sub_000000014178D700(void*, void*, void*, void*);   // 0x000000014178D700
void sub_000000014178DFC0();   // 0x000000014178DFC0
void* sub_000000014178F6F0(void*, void*);   // 0x000000014178F6F0
void* sub_0000000141796EA0(void*);   // 0x0000000141796EA0

// 0x000000014172E260
void* sub_000000014172E260(Object_14172E260* pArg1, Object_14172E260_1* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001406E89F0(pArg1);
    Object_14172E260* pLocal2 = pArg1;
    Object_14172E260_1** pLocal3 = (Object_14172E260_1**)(&pLocal2->n08);
    Object_14172E260_1** pLocal4 = (Object_14172E260_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_0000000141796EA0(pArg1))
        sub_000000014178DFC0();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_00000001417879B0(pArg1, pLocal7);
    Object_14172E260_2* pLocal9 = (Object_14172E260_2*)sub_000000014178F6F0(pLocal1, pLocal8);
    Object_14172E260_2* pLocal10 = &pLocal9[nLocal5] + 1;
    Object_14172E260_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        void* pLocal12 = sub_0000000141757620(pArg3);
        void* pLocal13 = sub_00000001406D5000(&pLocal9[nLocal5]);
        sub_0000000141743C10(pLocal1, pLocal13, pLocal12);
        pLocal11 = &pLocal9[nLocal5];
        if (pArg2 == *pLocal4)
            sub_000000014178D700(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_000000014178CA80(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_000000014178CA80(pArg1, pArg2, *pLocal4, &pLocal9[nLocal5] + 1);
        }
    }
    else if (0)
    {
        sub_00000001406E8860(pArg1, pLocal11, pLocal10);
        sub_00000001406EB6F0(pLocal1, pLocal9, pLocal8);
    }
    sub_00000001417888B0(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9[nLocal5];
}
