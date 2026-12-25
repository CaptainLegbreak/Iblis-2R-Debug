// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_1432F9F90;
struct Object_1432FA0C0;
struct Object_1432FA220;
struct Object_1432EE0C0;
struct Object_1432EE0C0_1;
struct Object_1432EE0C0_2;
struct Object_1432EE0C0_3;
struct Object_1432EE0C0_4;
struct Object_1432EE0C0_5;
struct Object_1432EE0C0_6;
struct Object_1432EE0C0_7;
struct Object_1432EE0C0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x278];
    void* p290;                         // 0x290
    void* p298;                         // 0x298
    void* p2A0;                         // 0x2A0
    unsigned int n2A8;                  // 0x2A8
    unsigned int n2AC;                  // 0x2AC
    unsigned int n2B0;                  // 0x2B0
};
struct Object_1432EE0C0_1
{
    long long _unk0x00[3];
};
struct Object_1432EE0C0_2
{
    long long _unk0x00[1];
};
struct Object_1432EE0C0_3
{
    int n00;                            // 0x00
};
struct Object_1432EE0C0_4
{
    long long _unk0x00[42];
};
struct Object_1432EE0C0_5
{
    void* p00;                          // 0x00
};
struct Object_1432EE0C0_6
{
    long long _unk0x00[41];
};
struct Object_1432EE0C0_7
{
    long long _unk0x00[41];
};
struct Interface_1432EE0C0
{
    virtual void vf0();
    virtual void* vf1(void*, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* sub_00000001432F9F90(Object_1432F9F90*, Object_14101D360*, void*, int);   // 0x00000001432F9F90
void* sub_00000001432FA0C0(Object_1432FA0C0*, Object_14101D360*, void*, int);   // 0x00000001432FA0C0
void* sub_00000001432FA220(Object_1432FA220*, Object_14101D360*, void*);   // 0x00000001432FA220
void sub_0000000143320930(void*, void*);   // 0x0000000143320930
void sub_00000001433209F0(void*, void*);   // 0x00000001433209F0
void sub_0000000143320BA0(void*, void*);   // 0x0000000143320BA0

// 0x00000001432EE0C0
void* sub_00000001432EE0C0(Object_1432EE0C0* pArg1, Object_1432EE0C0_5* pArg2, unsigned int nArg3, void* pArg4)
{
    pArg1->n2A8 = 0;
    pArg1->n2AC = 0;
    pArg1->n2B0 = 0;
    unsigned int nLocal1 = 0;
    long long aLocal3[8];
    long long aLocal4[8];
    long long aLocal5[8];
    for (; nLocal1 < nArg3; ++nLocal1)
    {
        Object_1432EE0C0_3* pLocal2 = (Object_1432EE0C0_3*)(&((Object_1432EE0C0_1*)pArg4)[nLocal1]);
        *(Object_1432EE0C0_2*)&aLocal3[pArg1->n2A8] = *(Object_1432EE0C0_2*)&pLocal2;
        pArg1->n2A8 += !pLocal2->n00;
        *(Object_1432EE0C0_2*)&aLocal4[pArg1->n2AC] = *(Object_1432EE0C0_2*)&pLocal2;
        pArg1->n2AC += pLocal2->n00 == 1;
        *(Object_1432EE0C0_2*)&aLocal5[pArg1->n2B0] = *(Object_1432EE0C0_2*)&pLocal2;
        pArg1->n2B0 += pLocal2->n00 == 2;
    }
    pArg1->p290 = ((Interface_1432EE0C0*)pArg1->p10)->vf1((void*)((unsigned long long)pArg1->n2A8 * 336 + (unsigned long long)pArg1->n2AC * 328 + (unsigned long long)pArg1->n2B0 * 328), 16);
    unsigned int nLocal6 = 0;
    for (; nLocal6 < pArg1->n2A8; ++nLocal6)
    {
        void* pLocal7 = (Object_1432EE0C0_4*)pArg1->p290 + nLocal6;
        void* pLocal8 = sub_0000000140335550((void*)336, pLocal7);
        sub_0000000143320930(pLocal8, pArg1);
        void* pLocal9;
        sub_00000001432FA220((Object_1432FA220*)pLocal7, (Object_14101D360*)(&pLocal9), (void*)aLocal3[nLocal6]);
        if (!sub_000000014101F7F0((unsigned char*)(&pLocal9)))
        {
            pArg2->p00 = pLocal9;
            return pArg2;
        }
    }
    pArg1->p298 = (Object_1432EE0C0_4*)pArg1->p290 + pArg1->n2A8;
    unsigned int nLocal10 = 0;
    for (; nLocal10 < pArg1->n2AC; ++nLocal10)
    {
        void* pLocal11 = (Object_1432EE0C0_6*)pArg1->p298 + nLocal10;
        void* pLocal12 = sub_0000000140335550((void*)328, pLocal11);
        sub_00000001433209F0(pLocal12, pArg1);
        void* pLocal13;
        sub_00000001432FA0C0((Object_1432FA0C0*)pLocal11, (Object_14101D360*)(&pLocal13), (void*)aLocal4[nLocal10], nLocal10);
        if (!sub_000000014101F7F0((unsigned char*)(&pLocal13)))
        {
            pArg2->p00 = pLocal13;
            return pArg2;
        }
    }
    pArg1->p2A0 = (Object_1432EE0C0_6*)pArg1->p298 + pArg1->n2AC;
    unsigned int nLocal14 = 0;
    for (; nLocal14 < pArg1->n2B0; ++nLocal14)
    {
        void* pLocal15 = (Object_1432EE0C0_7*)pArg1->p2A0 + nLocal14;
        void* pLocal16 = sub_0000000140335550((void*)328, pLocal15);
        sub_0000000143320BA0(pLocal16, pArg1);
        void* pLocal17;
        sub_00000001432F9F90((Object_1432F9F90*)pLocal15, (Object_14101D360*)(&pLocal17), (void*)aLocal5[nLocal14], nLocal14);
        if (!sub_000000014101F7F0((unsigned char*)(&pLocal17)))
        {
            pArg2->p00 = pLocal17;
            return pArg2;
        }
    }
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    return pArg2;
}
