// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Allocator_1436E8960;
struct Object_143791140;
struct Object_1434F20F0;
struct Object_1434F20F0_1;
struct Object_1434F20F0
{
    char _unk0x00[0xFFF];
    char aFFF[1];
};
struct Object_1434F20F0_1
{
    int n00;                            // 0x00
};
struct Interface_1434F20F0
{
    virtual void vf0();
    virtual void* vf1(unsigned long long, int);
};
struct Interface_1434F20F0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

bool sub_000000014033AD30(int*);   // 0x000000014033AD30
namespace bc { 
Allocator_1436E8960* AllocatorInstance();   // 0x00000001436E8960
}
int sub_0000000143791140(Object_143791140*, void*, int, int);   // 0x0000000143791140
void sub_0000000143791430(void**);   // 0x0000000143791430
int sub_00000001437918A0(void**, void*, int, unsigned long long, int*);   // 0x00000001437918A0
extern "C" void* memcpy(void*, const void*, unsigned long long);

struct Class_1434F20F0_0
{
    Class_1434F20F0_0();   // 0x00000001437905E0
    ~Class_1434F20F0_0();   // 0x0000000143790650
    void* a00;
};

// 0x00000001434F20F0
int sub_00000001434F20F0(long long nArg1, void* pArg2, void* pArg3, unsigned int nArg4, Object_1434F20F0_1* pArg5)
{
    Class_1434F20F0_0 pLocal3;
    int nLocal4 = sub_0000000143791140((Object_143791140*)((void**)&pLocal3), pArg2, 2, 2);
    if (!sub_000000014033AD30(&nLocal4))
    {
        return 0;
    }
    int nLocal5 = 0;
    void* pLocal6 = 0;
    unsigned long long nLocal7 = nArg1 % 4096;
    unsigned int nLocal8 = (unsigned int)((long long)(&((Object_1434F20F0*)nLocal7)->aFFF[nArg4]) & 0xFFFFFFFFFFFFF000ULL);
    void* pLocal9 = bc::AllocatorInstance();
    pLocal6 = ((Interface_1434F20F0*)pLocal9)->vf1((unsigned long long)nLocal8, 16);
    int nLocal11;
    int nLocal10 = sub_00000001437918A0((void**)&pLocal3, pLocal6, nLocal8, nArg1 - nLocal7, &nLocal11);
    if (sub_000000014033AD30(&nLocal10))
    {
        memcpy(pArg3, (char*)pLocal6 + nLocal7, (unsigned long long)nArg4);
        pArg5->n00 = nLocal11;
        nLocal5 = 1;
    }
    void* pLocal12 = bc::AllocatorInstance();
    ((Interface_1434F20F0_1*)pLocal12)->vf4(pLocal6);
    sub_0000000143791430((void**)&pLocal3);
    return nLocal5;
}
