// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct IAllocator_415AEB00;
struct Object_1404F14D0_1;
struct Object_1404FD420;
struct Object_1404FD420_1;
struct Object_1404FD420_2;
struct Temp { void* p; };   // eight bytes passed as an object
struct Object_1404FD420
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
};
struct Object_1404FD420_1
{
    int n00;                            // 0x00
};
struct Object_1404FD420_2
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    void* p10;                          // 0x10
};
struct Interface_1404FD420
{
    virtual void vf0();
    virtual void* vf1(int, int);
};
struct Interface_1404FD420_1
{
    virtual void vf0();
    virtual void* vf1(void*, int);
};
struct Interface_1404FD420_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(Temp);
};

extern Object_1404F14D0_1 g_00000001499627F0[];   // 0x00000001499627F0
extern char g_0000000149D711C8[];   // 0x0000000149D711C8
// iblis: differs the object is seen here through a placeholder type of this unit
extern int g_0000000149D711CC;   // 0x0000000149D711CC
extern int g_0000000149D7D1E8;   // 0x0000000149D7D1E8
void* CUNIT_GetPacketList(void*);   // 0x000000014039EB10
// iblis: differs the object is seen here through a placeholder type of this unit
void CUNIT_SetPacketList(void*, void*);   // 0x000000014039EB60
void* bcMax(void*, void*);   // 0x00000001404AA3B0
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_00000001404FD3D0(int*);   // 0x00000001404FD3D0
namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001404FD420
void* SCMD_GrowPacketBuffer(void* pArg1)
{
    int nLocal1 = 5;
    if (!*(int*)g_0000000149D711C8)
    {
        int nLocal2 = 0;
        for (; nLocal2 < 175; ++nLocal2)
        {
            if (((Object_1404FD420*)g_00000001499627F0)[nLocal2].p10 && ((Object_1404FD420*)g_00000001499627F0)[nLocal2].n08 > *(int*)g_0000000149D711C8)
            {
                *(int*)g_0000000149D711C8 = ((Object_1404FD420*)g_00000001499627F0)[nLocal2].n08;
            }
        }
        *(int*)g_0000000149D711C8 += 5;
        int nLocal3 = 211;
        g_0000000149D711CC = ((Object_1404FD420_1*)bcMax(g_0000000149D711C8, &nLocal3))->n00;
        int nLocal4 = 83;
        int nLocal5 = 82;
        int nLocal6 = ((Object_1404FD420_1*)bcMax(&nLocal5, &nLocal4))->n00;
        int nLocal7 = 82;
        int nLocal8 = 83;
        int nLocal9 = ((Object_1404FD420_1*)bcMax(&nLocal8, &nLocal7))->n00;
        int nLocal10 = ((Object_1404FD420_1*)bcMax(&nLocal6, &nLocal9))->n00 + 5;
        g_0000000149D7D1E8 = ((Object_1404FD420_1*)bcMax(g_0000000149D711C8, &nLocal10))->n00;
    }
    Object_1404FD420_2* pLocal11 = (Object_1404FD420_2*)CUNIT_GetPacketList(pArg1);
    if (!pLocal11)
    {
        void* pLocal12 = bc::AllocatorInstance();
        pLocal11 = (Object_1404FD420_2*)((Interface_1404FD420*)pLocal12)->vf1(24, 16);
        memset(pLocal11, 0, 24);
        CUNIT_SetPacketList(pArg1, pLocal11);
    }
    int nLocal13 = pLocal11->n00 + 5;
    int nLocal14 = sub_00000001404FD3D0(pArg1);
    void* pLocal15 = bc::AllocatorInstance();
    void* pLocal16 = ((Interface_1404FD420_1*)pLocal15)->vf1((void*)((long long)nLocal13 * (long long)nLocal14), 16);
    memset(pLocal16, 0, (long long)nLocal13 * (long long)nLocal14);
    if (pLocal11->p10)
    {
        memcpy(pLocal16, pLocal11->p10, (long long)pLocal11->n00 * (long long)nLocal14);
        void* pLocal17 = bc::AllocatorInstance();
        ((Interface_1404FD420_2*)pLocal17)->vf4(Temp{ pLocal11->p10 });
    }
    pLocal11->p10 = pLocal16;
    pLocal11->n00 = nLocal13;
    return pLocal11;
}
