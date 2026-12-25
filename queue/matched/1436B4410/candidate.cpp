// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436B4410;
struct Object_1436B4410_1;
struct Object_1436B4410
{
    char _unk0x00[0x1B8];
    void* p1B8;                         // 0x1B8
    char _unk0x1C0[0x10];
    unsigned char n1D0;                 // 0x1D0
    char _unk0x1D1[0xFAF];
    void* p1180;                        // 0x1180
    void* p1188;                        // 0x1188
};
struct Object_1436B4410_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x1C8];
    void* p1E0;                         // 0x1E0
    void* p1E8;                         // 0x1E8
    void* p1F0;                         // 0x1F0
    void* p1F8;                         // 0x1F8
    int n200;                           // 0x200
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001436B4410
void* sub_00000001436B4410(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1436B4410* pLocal1 = (Object_1436B4410*)pArg4;
    Object_1436B4410_1* pLocal2 = (Object_1436B4410_1*)pLocal1->p1B8;
    long long nLocal3 = (long long)pArg2 * (long long)pArg3;
    if (!pLocal2->p08)
    {
        return 0;
    }
    pLocal1->n1D0 = (pLocal2->n200 == 1) == false ? 0 : 1;
    if ((long long)pLocal2->p08 <= nLocal3)
    {
        memcpy(pArg1, pLocal2->p10, (unsigned long long)pLocal2->p08);
        nLocal3 = (long long)pLocal2->p08;
        if (pLocal2->p1F8)
        {
            pLocal2->p10 = pLocal2->p1F0;
            pLocal2->p08 = pLocal2->p1F8;
            pLocal1->p1180 = pLocal2->p1E0;
            pLocal1->p1188 = pLocal2->p1E8;
            ++pLocal2->n200;
            pLocal2->p1F8 = 0;
        }
        else
        {
            pLocal2->p08 = 0;
        }
        return (void*)nLocal3;
    }
    memcpy(pArg1, pLocal2->p10, (unsigned long long)nLocal3);
    pLocal2->p10 = (char*)pLocal2->p10 + nLocal3;
    pLocal2->p08 = (char*)pLocal2->p08 - nLocal3;
    return (void*)nLocal3;
}
