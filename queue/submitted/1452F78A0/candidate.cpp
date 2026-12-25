// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

extern "C" __declspec(dllimport) int __stdcall GetAdaptersAddresses(int, int, int, void*, void*);
struct Allocator_1436E8960;
struct LootFilterString;
struct Object_1452F78A0;
struct Object_1452F78A0_1;
struct Object_1452F78A0_2;
struct Object_1452F78A0_3;
struct Object_1452F78A0_4;
struct Object_1452F78A0_5;
struct Object_1452F78A0_6;
struct Object_1452F78A0_7;
struct Temp { void* p; };   // eight bytes passed as an object
struct alignas(8) TempA { void* p; };   // the same with an alignment of its own: copied once less
struct Object_1452F78A0
{
    void* _unk0x00[3];
};
struct Object_1452F78A0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_1452F78A0_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    Object_1452F78A0_5* p10;            // 0x10
};
struct Object_1452F78A0_3
{
    void* _unk0x00[5];
};
struct Object_1452F78A0_4
{
    long long _unk0x00[3];
};
struct Object_1452F78A0_5
{
    unsigned short n00;                 // 0x00
};
struct Object_1452F78A0_6
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    int n10;                            // 0x10
};
struct Object_1452F78A0_7
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Interface_1452F78A0
{
    virtual void vf0();
    virtual void* vf1(TempA, int);
};
struct Interface_1452F78A0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};
struct Interface_1452F78A0_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};
struct Interface_1452F78A0_3
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
namespace bc { 
Allocator_1436E8960* AllocatorInstance();   // 0x00000001436E8960
}
extern "C" void* memcpy(void*, const void*, unsigned long long);
void sub_00000001452F7D10(void*);   // 0x00000001452F7D10
void sub_00000001452F88A0(void*, void*);   // 0x00000001452F88A0
void sub_00000001452F8900(void*);   // 0x00000001452F8900
void sub_00000001452F8B30(void*);   // 0x00000001452F8B30
void sub_00000001452F8B70(void*);   // 0x00000001452F8B70
void sub_00000001452F9830(void*, void*);   // 0x00000001452F9830

// 0x00000001452F78A0
void* sub_00000001452F78A0(void* pArg1)
{
    Object_1452F78A0 tLocal1;
    sub_00000001452F8900(&tLocal1);
    int nLocal2 = 0;
    for (; nLocal2 < 2; ++nLocal2)
    {
        unsigned int nLocal3 = 0;
        if (GetAdaptersAddresses(0, 62, 0, 0, &nLocal3) != 111)
        {
            break;
        }
        void* pLocal4 = bc::AllocatorInstance();
        void* pLocal5 = ((Interface_1452F78A0*)pLocal4)->vf1(TempA{ (void*)(unsigned long long)nLocal3 }, 16);
        switch (GetAdaptersAddresses(0, 62, 0, pLocal5, &nLocal3))
        {
        case 111:
        {
            void* pLocal6 = bc::AllocatorInstance();
            ((Interface_1452F78A0_1*)pLocal6)->vf4(pLocal5);
            pLocal5 = 0;
            continue;
        }
        case 0:
            break;
        default:
        {
            void* pLocal7 = bc::AllocatorInstance();
            ((Interface_1452F78A0_2*)pLocal7)->vf4(pLocal5);
            pLocal5 = 0;
            sub_00000001452F88A0(pArg1, &tLocal1);
            sub_00000001452F8B70(&tLocal1);
            return pArg1;
        }
        }
        Object_1452F78A0_1* pLocal8 = (Object_1452F78A0_1*)pLocal5;
        for (; pLocal8; pLocal8 = (Object_1452F78A0_1*)pLocal8->p08)
        {
            Object_1452F78A0_2* pLocal9 = (Object_1452F78A0_2*)pLocal8->p18;
            for (; pLocal9; pLocal9 = (Object_1452F78A0_2*)pLocal9->p08)
            {
                Object_1452F78A0_3 tLocal10;
                sub_00000001452F7D10(&tLocal10);
                sub_0000000140387B90((LootFilterString*)(&tLocal10), pLocal8->p10);
                Object_1452F78A0_4 tLocal12;
                Object_1452F78A0_6* pLocal11 = (Object_1452F78A0_6*)(&tLocal12);
                switch ((int)pLocal9->p10->n00)
                {
                case 2:
                {
                    Object_1452F78A0_7* pLocal13 = (Object_1452F78A0_7*)pLocal9->p10;
                    pLocal11->n10 = 1;
                    memcpy(&pLocal11->n00, &pLocal13->n04, 4);
                    sub_00000001452F9830(&tLocal1, &tLocal10);
                }
                }
                sub_00000001452F8B30(&tLocal10);
            }
        }
        void* pLocal14 = bc::AllocatorInstance();
        ((Interface_1452F78A0_3*)pLocal14)->vf4(pLocal5);
        pLocal5 = 0;
    }
    sub_00000001452F88A0(pArg1, &tLocal1);
    sub_00000001452F8B70(&tLocal1);
    return pArg1;
}
