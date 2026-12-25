// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct IAllocator_415AEB00;
struct Object_140711F70;
struct Object_140711F70_1;
struct Temp { void* p; };   // eight bytes passed as an object
struct Object_140711F70
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0x34];
    unsigned char n48;                  // 0x48
};
struct Object_140711F70_1
{
    char _unk0x00[0x17718];
    void* p17718;                       // 0x17718
    unsigned int n17720;                // 0x17720
    int n17724;                         // 0x17724
    int n17728;                         // 0x17728
    int n1772C;                         // 0x1772C
};
struct Interface_140711F70
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(Temp);
};
struct Interface_140711F70_1
{
    virtual void vf0();
    virtual void* vf1(void*, int);
};

namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}

// 0x0000000140711F70
void sub_0000000140711F70(Object_140711F70* pArg1)
{
    Object_140711F70_1* pLocal1 = (Object_140711F70_1*)(&pArg1->n48);
    int nLocal2 = pArg1->n0C - pArg1->n04;
    int nLocal3 = pArg1->n10 - pArg1->n08;
    int nLocal4 = nLocal2 / 160 + 11;
    int nLocal5 = nLocal3 / 80 + 12;
    unsigned int nLocal6 = nLocal4 + nLocal5 - 1;
    nLocal6 *= nLocal6;
    if (!pLocal1->p17718 || nLocal6 != pLocal1->n17720)
    {
        if (pLocal1->p17718)
        {
            void* pLocal7 = bc::AllocatorInstance();
            ((Interface_140711F70*)pLocal7)->vf4(Temp{ pLocal1->p17718 });
        }
        void* pLocal8 = bc::AllocatorInstance();
        pLocal1->p17718 = ((Interface_140711F70_1*)pLocal8)->vf1((void*)((unsigned long long)nLocal6 * 56), 16);
        pLocal1->n17720 = nLocal6;
    }
    pLocal1->n17728 = nLocal4;
    pLocal1->n1772C = nLocal5;
    pLocal1->n17724 = nLocal4 + nLocal5 - 1;
}
