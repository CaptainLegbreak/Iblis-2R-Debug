// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

extern "C" __declspec(dllimport) int __stdcall GetAdaptersAddresses(int, int, int, void*, void*);
struct Allocator_1436E8960;
struct Object_142A2BC40;
struct Object_142A2BC40_1;
struct Object_142A2BC40_2;
struct Object_142A2BC40_3;
struct Object_142A2BC40_4;
struct Temp { void* p; };   // eight bytes passed as an object
struct alignas(8) TempA { void* p; };   // the same with an alignment of its own: copied once less
struct Object_142A2BC40
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_142A2BC40_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    Object_142A2BC40_2* p10;            // 0x10
};
struct Object_142A2BC40_2
{
    unsigned short n00;                 // 0x00
};
struct Object_142A2BC40_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    int n10;                            // 0x10
};
struct Object_142A2BC40_4
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Interface_142A2BC40
{
    virtual void vf0();
    virtual void* vf1(TempA, int);
};
struct Interface_142A2BC40_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};
struct Interface_142A2BC40_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};
struct Interface_142A2BC40_3
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};
struct Interface_142A2BC40_4
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

namespace bc { 
Allocator_1436E8960* AllocatorInstance();   // 0x00000001436E8960
}
int sub_0000000143776CB0(char*, char*);   // 0x0000000143776CB0
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000142A2BC40
bool sub_0000000142A2BC40(void* pArg1, Object_142A2BC40_3* pArg2)
{
    int nLocal1 = 0;
    for (; nLocal1 < 2; ++nLocal1)
    {
        unsigned int nLocal2 = 0;
        if (GetAdaptersAddresses(0, 62, 0, 0, &nLocal2) != 111)
        {
            break;
        }
        void* pLocal3 = bc::AllocatorInstance();
        void* pLocal4 = ((Interface_142A2BC40*)pLocal3)->vf1(TempA{ (void*)(unsigned long long)nLocal2 }, 16);
        switch (GetAdaptersAddresses(0, 62, 0, pLocal4, &nLocal2))
        {
        case 111:
        {
            void* pLocal5 = bc::AllocatorInstance();
            ((Interface_142A2BC40_1*)pLocal5)->vf4(pLocal4);
            pLocal4 = 0;
            continue;
        }
        case 0:
            break;
        default:
        {
            void* pLocal6 = bc::AllocatorInstance();
            ((Interface_142A2BC40_2*)pLocal6)->vf4(pLocal4);
            pLocal4 = 0;
            return false;
        }
        }
        Object_142A2BC40* pLocal7 = (Object_142A2BC40*)pLocal4;
        for (; pLocal7; pLocal7 = (Object_142A2BC40*)pLocal7->p08)
        {
            if (!sub_0000000143776CB0((char*)pArg1, (char*)pLocal7->p10))
            {
                Object_142A2BC40_1* pLocal8 = (Object_142A2BC40_1*)pLocal7->p18;
                for (; pLocal8; pLocal8 = (Object_142A2BC40_1*)pLocal8->p08)
                {
                    switch ((int)pLocal8->p10->n00)
                    {
                    case 2:
                    {
                        Object_142A2BC40_4* pLocal9 = (Object_142A2BC40_4*)pLocal8->p10;
                        pArg2->n10 = 1;
                        memcpy(&pArg2->n00, &pLocal9->n04, 4);
                        void* pLocal10 = bc::AllocatorInstance();
                        ((Interface_142A2BC40_3*)pLocal10)->vf4(pLocal4);
                        pLocal4 = 0;
                        return true;
                    }
                    }
                }
            }
        }
        void* pLocal11 = bc::AllocatorInstance();
        ((Interface_142A2BC40_4*)pLocal11)->vf4(pLocal4);
        pLocal4 = 0;
    }
    return false;
}
