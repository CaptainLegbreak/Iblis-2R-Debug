// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct IAllocator_415AEB00;
struct Object_1434EC3C0;
struct Object_1434F4830;
struct Object_1434F4830_1;
struct Object_1434F4830_2;
struct Object_1434F4830_3;
struct Object_1434F4830_4;
struct Object_1434F4830
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
};
struct Object_1434F4830_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    int n20;                            // 0x20
    char _unk0x24[0x14];
};
struct Object_1434F4830_2
{
    long long _unk0x00[1];
};
struct Object_1434F4830_4
{
    char _unk0x00[56];
};
struct Object_1434F4830_3
{
    char _unk0x00[0x24];
    Object_1434F4830_4 a24[1];
};
struct Interface_1434F4830
{
    virtual void vf0();
    virtual void* vf1(unsigned long long, int);
};
struct Interface_1434F4830_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

int sub_00000001434EB180(void*);   // 0x00000001434EB180
int sub_00000001434EB640(void*, char*, int, void**);   // 0x00000001434EB640
unsigned int sub_00000001434EC3C0(void*, Object_1434EC3C0*);   // 0x00000001434EC3C0
int sub_00000001434ED9E0(void*, void*, int, void*);   // 0x00000001434ED9E0
int sub_00000001434EE010(void*, void*, int, void*, void*);   // 0x00000001434EE010
void* sub_000000014350A390(void*, void*);   // 0x000000014350A390
namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}

// 0x00000001434F4830
int sub_00000001434F4830(void* pArg1, Object_1434F4830_3* pArg2, unsigned int nArg3)
{
    int nLocal1 = 0;
    void* pLocal2;
    if (!sub_00000001434ED9E0(pArg1, (void*)"(attributes)", 0, &pLocal2))
    {
        return !sub_00000001434EB640(pArg1, (char*)"(attributes)", 0, 0);
    }
    unsigned int nLocal3 = sub_00000001434EC3C0(pLocal2, 0);
    if ((unsigned long long)nLocal3 > (unsigned long long)(nArg3 * 512) + 8)
    {
        return 0;
    }
    void* pLocal4 = bc::AllocatorInstance();
    void* pLocal5 = ((Interface_1434F4830*)pLocal4)->vf1((unsigned long long)nLocal3, 16);
    if (sub_00000001434EE010(pLocal2, pLocal5, nLocal3, 0, 0))
    {
        int nLocal6 = 8;
        unsigned int nLocal7;
        if (nLocal3 >= (nLocal7 = 8))
        {
            Object_1434F4830* pLocal8 = (Object_1434F4830*)pLocal5;
            int nLocal9 = pLocal8->n04;
            pLocal8 = (Object_1434F4830*)(&((char*)pLocal8)[nLocal7]);
            unsigned int nLocal10 = 0;
            if (nLocal9 & 1)
            {
                nLocal10 = (unsigned int)((unsigned long long)nLocal10 + 4);
            }
            if (nLocal9 & 2)
            {
                nLocal10 = (unsigned int)((unsigned long long)nLocal10 + 8);
            }
            if (nLocal9 & 4)
            {
                nLocal10 = (unsigned int)((unsigned long long)nLocal10 + 16);
            }
            if (nLocal3 == (nLocal7 += nArg3 * nLocal10))
            {
                nLocal1 = 1;
            }
            else
            {
                if (nLocal3 > nLocal7 && nLocal9 & 0xFFFFFFF8)
                {
                    nLocal1 = 1;
                }
                else
                {
                    if (nLocal3 < nLocal7 && !(nLocal9 & 0xFFFFFFF8) && !((nLocal3 - 8) % nLocal10))
                    {
                        nArg3 = (nLocal3 - 8) / nLocal10;
                        nLocal1 = 1;
                    }
                }
            }
            if (nLocal1)
            {
                if (nLocal9 & 1)
                {
                    unsigned int nLocal11 = 0;
                    for (; nLocal11 < nArg3; ++nLocal11, pLocal8 = (Object_1434F4830*)(&pLocal8->n04))
                    {
                        ((Object_1434F4830_1*)pArg2)[nLocal11].n20 = pLocal8->n00;
                    }
                }
                if (nLocal9 & 2)
                {
                    unsigned int nLocal12 = 0;
                    for (; nLocal12 < nArg3; ++nLocal12, pLocal8 = (Object_1434F4830*)(&pLocal8->n08))
                    {
                        *(Object_1434F4830_2*)&((Object_1434F4830_1*)pArg2)[nLocal12].p18 = *(Object_1434F4830_2*)&*(long long*)((char*)pLocal8 + 0);
                    }
                }
                if (nLocal9 & 4)
                {
                    unsigned int nLocal13 = 0;
                    for (; nLocal13 < nArg3; ++nLocal13, pLocal8 = (Object_1434F4830*)(&pLocal8->n10))
                    {
                        sub_000000014350A390(&pArg2->a24[nLocal13], pLocal8);
                    }
                }
            }
        }
    }
    void* pLocal14 = bc::AllocatorInstance();
    ((Interface_1434F4830_1*)pLocal14)->vf4(pLocal5);
    sub_00000001434EB180(pLocal2);
    return nLocal1;
}
