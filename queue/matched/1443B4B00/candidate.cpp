// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443B4B00;
struct Object_1443B4B00_1;
struct Object_1443B4B00
{
    void* p00;                          // 0x00
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    unsigned char n30;                  // 0x30
};
struct Object_1443B4B00_1
{
    unsigned char n00;                  // 0x00
};

extern "C" void* memcpy(void*, const void*, unsigned long long);
void* sub_00000001443B4F70(void*);   // 0x00000001443B4F70

// 0x00000001443B4B00
void sub_00000001443B4B00(Object_1443B4B00* pArg1)
{
    void* pLocal1 = pArg1->p10;
    unsigned long long nLocal2 = (unsigned long long)pArg1->p18;
    void* pLocal3 = (void*)nLocal2;
    void* pLocal4 = pArg1->p00;
    int nLocal5 = pArg1->n0C;
    void* pLocal6 = (char*)pLocal1 - nLocal2;
    unsigned long long nLocal7 = (long long)pLocal6 << 3;
    int nLocal8 = 56 - (nLocal5 + 8);
    if (pArg1->p20)
    {
        void* pLocal9 = pLocal6 > (void*)9 ? (void*)9 : pLocal6;
        ((void (*)(void*, void*, void*, int))pArg1->p20)(pArg1->p28, (void*)nLocal2, &pArg1->n30, *(int*)((char*)&pLocal9 + 0));
        nLocal2 = (unsigned long long)(&pArg1->n30);
        pLocal3 = &pArg1->n30;
    }
    if (nLocal7 > 64)
    {
        int nLocal10 = (nLocal8 & 0xFFFFFFF8) + 8;
        void* pLocal11;
        memcpy(&pLocal11, (const void*)nLocal2, 8);
        pLocal11 = sub_00000001443B4F70(pLocal11);
        void* pLocal12 = (void*)((unsigned long long)pLocal11 >> 64 - nLocal10);
        nLocal5 += nLocal10;
        nLocal2 += (long long)(nLocal10 >> 3);
        pLocal4 = (void*)((long long)pArg1->p00 | (long long)pLocal12 << (nLocal8 & 7));
    }
    else
    {
        int nLocal13 = nLocal8 + 8 - *(int*)((char*)&nLocal7 + 0);
        int nLocal14 = 0;
        if (nLocal13 >= 0)
        {
            nLocal5 += 0x40000000;
            nLocal14 = nLocal13;
        }
        if (nLocal13 < 0 || nLocal7)
        {
            while (nLocal8 >= nLocal14)
            {
                nLocal5 += 8;
                pLocal4 = (void*)((long long)pLocal4 | (unsigned long long)(unsigned int)((Object_1443B4B00_1*)nLocal2)->n00 << nLocal8);
                ++nLocal2;
                nLocal8 -= 8;
            }
        }
    }
    pArg1->p18 = (void*)(nLocal2 - (long long)pLocal3 + (long long)pArg1->p18);
    pArg1->p00 = pLocal4;
    pArg1->n0C = nLocal5;
}
