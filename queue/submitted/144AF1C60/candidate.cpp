// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

extern "C" __declspec(dllimport) void* __stdcall CertFindExtension(void*, int, void*);
extern "C" __declspec(dllimport) int __stdcall CryptDecodeObjectEx(int, void*, void*, int, int, void*, void*, void*);
extern "C" __declspec(dllimport) int __stdcall WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);
struct IAllocator_415AEB00;
struct Object_1408FECF0;
struct Object_144ABE670;
struct Object_144ABE810;
struct Object_144AF1C60;
struct Object_144AF1C60_1;
struct Object_144AF1C60_2;
struct Object_144AF1C60_3;
struct Object_144AF1C60_4;
struct Object_144AF1C60_5;
struct Object_144AF1C60_6;
struct Object_144AF1C60_7;
struct Object_144AF1C60_8;
struct Temp { void* p; };   // eight bytes passed as an object
struct Object_144AF1C60
{
    char _unk0x00[0xC0];
    int nC0;                            // 0xC0
    char _unk0xC4[0x4];
    void* pC8;                          // 0xC8
};
struct Object_144AF1C60_1
{
    char _unk0x00[0x18];
    Object_144AF1C60* p18;              // 0x18
};
struct Object_144AF1C60_2
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
};
struct Object_144AF1C60_3
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_144AF1C60_4
{
    long long _unk0x00[3];
};
struct Object_144AF1C60_5
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_144AF1C60_6
{
    long long _unk0x00[38];
};
struct Object_144AF1C60_7
{
    void* _unk0x00[2];
};
struct Object_144AF1C60_8
{
    void* _unk0x00[3];
};
struct Interface_144AF1C60
{
    virtual void vf0();
    virtual void* vf1(void*, int);
};
struct Interface_144AF1C60_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(Temp);
};

void* sub_00000001408FECF0(Object_1408FECF0*, void*);   // 0x00000001408FECF0
namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}
void* sub_0000000143AB2ED0(void*);   // 0x0000000143AB2ED0
void* sub_0000000144A376D0(...);   // 0x0000000144A376D0
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(Object_144ABE810*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
void* sub_0000000144AF3DB0(void*, void*);   // 0x0000000144AF3DB0
void* sub_0000000144AF3E70(void*, void*);   // 0x0000000144AF3E70
void* sub_0000000144AF4130(void*, void*, void*);   // 0x0000000144AF4130
void* sub_0000000144AF41F0(void*, void*, void*);   // 0x0000000144AF41F0

// 0x0000000144AF1C60
void sub_0000000144AF1C60(Object_144AF1C60_1* pArg1, void* pArg2)
{
    Object_144AF1C60_2* pLocal1 = (Object_144AF1C60_2*)CertFindExtension((void*)"2.5.29.17", pArg1->p18->nC0, pArg1->p18->pC8);
    if (!pLocal1)
    {
        return;
    }
    Object_144AF1C60_3* pLocal2 = 0;
    int nLocal3 = 0;
    int nLocal4 = CryptDecodeObjectEx(0x10001, (void*)"2.5.29.17", pLocal1->p18, pLocal1->n10, 0x8001, 0, &pLocal2, &nLocal3);
    if (!nLocal4)
    {
        return;
    }
    unsigned int nLocal5 = 0;
    for (; nLocal5 < pLocal2->n00; ++nLocal5)
    {
        Object_144AF1C60_5* pLocal6 = (Object_144AF1C60_5*)((Object_144AF1C60_4*)pLocal2->p08 + nLocal5);
        if (pLocal6->n00 != 3)
        {
            continue;
        }
        void* pLocal7 = pLocal6->p08;
        int nLocal8 = (int)(long long)sub_0000000143AB2ED0(pLocal7);
        int nLocal9 = WideCharToMultiByte(0xFDE9, 128, pLocal7, nLocal8, 0, 0, 0, 0);
        if (!nLocal9)
        {
            do
            {
                if (sub_0000000144ABE0D0(sub_0000000144A376D0(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
                {
                    void* pLocal10 = sub_0000000144A376D0(0);
                    int nLocal11 = sub_0000000144AC1CC0();
                    Object_144AF1C60_6 tLocal12;
                    sub_0000000144ABE670((Object_144ABE670*)(&tLocal12), nLocal11, pLocal10, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\ssl\\ssl_impl\\schannel\\schannel_filter.cpp", 149);
                    Object_144AF1C60_7 tLocal14;
                    void* pLocal13 = sub_0000000144AF3DB0(&tLocal12, sub_0000000144AF4130(&tLocal14, (void*)"event", (void*)"schannel_failed_multibyte_string_conversion"));
                    Object_144AF1C60_8 tLocal16;
                    void* pLocal15 = sub_0000000144AF41F0(&tLocal16, (void*)"method", (void*)"ReadSubjectNameAlternatives");
                    sub_0000000144AF3E70(pLocal13, pLocal15);
                    sub_0000000144ABE810((Object_144ABE810*)(&tLocal12));
                }
            } while (false);
            continue;
        }
        void* pLocal17 = bc::AllocatorInstance();
        void* pLocal18 = ((Interface_144AF1C60*)pLocal17)->vf1((void*)(long long)(nLocal9 + 1), 16);
        WideCharToMultiByte(0xFDE9, 128, pLocal7, nLocal8, pLocal18, nLocal9, 0, 0);
        ((unsigned char*)pLocal18)[nLocal9] = 0;
        sub_00000001408FECF0((Object_1408FECF0*)pArg2, &pLocal18);
        void* pLocal19 = bc::AllocatorInstance();
        ((Interface_144AF1C60_1*)pLocal19)->vf4(Temp{ pLocal18 });
    }
}
