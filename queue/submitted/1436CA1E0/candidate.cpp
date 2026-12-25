// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436951F0_1;
struct Object_1436CA1E0;
struct Object_1436CA1E0_1;
struct Object_1436CA1E0_2;
struct Object_1436CA1E0_3;
struct Object_1436CA1E0_4;
struct Object_1436CA1E0_5;
struct Object_1436CA1E0_6;
struct Object_1436CA1E0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1436CA1E0_1
{
    char _unk0x00[0x6D0];
    unsigned char n6D0;                 // 0x6D0
};
struct Object_1436CA1E0_2
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
    char _unk0x38[0x18];
    unsigned long long n50;             // 0x50
};
struct Object_1436CA1E0_3
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_1436CA1E0_4
{
    char _unk0x00[1];
};
struct Object_1436CA1E0_5
{
    unsigned char n00;                  // 0x00
};
struct Object_1436CA1E0_6
{
    void* p00;                          // 0x00
};

int sub_00000001436951F0(Object_1436951F0_1*, void*, void*, long long, long long*);   // 0x00000001436951F0
unsigned short sub_00000001436E6F90(unsigned char*);   // 0x00000001436E6F90
unsigned short sub_00000001436E7040(void*);   // 0x00000001436E7040

// 0x00000001436CA1E0
int sub_00000001436CA1E0(Object_1436CA1E0* pArg1, Object_1436CA1E0_6* pArg2)
{
    Object_1436CA1E0_1* pLocal2 = (Object_1436CA1E0_1*)pArg1->p18;
    Object_1436CA1E0_2* pLocal3 = (Object_1436CA1E0_2*)(&pLocal2->n6D0);
    Object_1436CA1E0_3* pLocal4 = (Object_1436CA1E0_3*)pLocal3->p30;
    long long nLocal5 = 0x9000 - pLocal3->n50;
    long long nLocal6;
    int nLocal1 = sub_00000001436951F0((Object_1436951F0_1*)pArg1, 0, (char*)pLocal4 + pLocal3->n50, nLocal5, &nLocal6);
    if (nLocal1)
    {
        return nLocal1;
    }
    if (!nLocal6)
    {
        return 0;
    }
    pLocal3->n50 += nLocal6;
    if (pLocal3->n50 < 4)
    {
        return 0;
    }
    unsigned long long nLocal7 = (unsigned long long)(unsigned int)sub_00000001436E7040(&pLocal4->n02) + 4;
    if (pLocal3->n50 < nLocal7)
    {
        return 0;
    }
    unsigned long long nLocal8 = 36;
    if (nLocal7 >= nLocal8 + 1)
    {
        nLocal8 = (unsigned long long)((char*)(void*)nLocal8 + 1 + (unsigned long long)(unsigned int)((Object_1436CA1E0_5*)((char*)pLocal4 + nLocal8))->n00 * 2);
        if (nLocal7 >= nLocal8 + 2)
        {
            nLocal8 = (unsigned long long)((char*)(void*)nLocal8 + ((unsigned int)sub_00000001436E6F90((unsigned char*)((char*)pLocal4 + nLocal8))) + 2);
            if (nLocal7 < nLocal8)
            {
                return 26;
            }
        }
    }
    pArg2->p00 = pLocal4;
    return 0;
}
