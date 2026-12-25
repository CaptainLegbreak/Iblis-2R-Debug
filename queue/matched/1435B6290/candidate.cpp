// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_1405030E0;
struct Object_1405030E0_1;
struct Object_1435B6AE0;
struct Object_1435B6AE0_1;
struct Object_1435B6AE0_3;
struct Object_1435B6DC0;
struct Object_1435B6290;
struct Object_1435B6290_1;
struct Object_1435B6290_2;
struct Object_1435B6290_3;
struct Object_1435B6290_4;
struct Object_1435B6290_5;
struct Object_1435B6290_6;
struct Object_1435B6290
{
    char _unk0x00[0x10];
    Object_1435B6290_1* p10;            // 0x10
    char _unk0x18[0x30];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x17];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x7];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x1F];
    void* p90;                          // 0x90
    void* p98;                          // 0x98
    char _unk0xA0[0x48];
    unsigned char nE8;                  // 0xE8
};
struct Object_1435B6290_1
{
    char _unk0x00[0x9F8];
    void* p9F8;                         // 0x9F8
};
struct Object_1435B6290_2
{
    void* _unk0x00[3];
};
struct Object_1435B6290_3
{
    void* _unk0x00[3];
};
struct Object_1435B6290_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x77];
};
struct Object_1435B6290_5
{
    int n00;                            // 0x00
    char _unk0x04[0x28];
    unsigned int n2C;                   // 0x2C
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
};
struct Object_1435B6290_6
{
    unsigned char n00;                  // 0x00
};
struct Interface_1435B6290
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8(void*, int, void*);
};

struct Shared_141321170
{
    ~Shared_141321170();   // 0x0000000143530B40
    void* _unk0x00[1];
};
void* sub_00000001405030E0(Object_1405030E0*, Object_1405030E0_1*);   // 0x00000001405030E0
int sub_00000001434DD230(int, int);   // 0x00000001434DD230
void* tactResultString(unsigned char);   // 0x0000000143533950
void* GetAllocator();   // 0x0000000143537290
int sub_0000000143547170(void*);   // 0x0000000143547170
void sub_0000000143560700(void*, void*, int);   // 0x0000000143560700
void* sub_0000000143574480(void*);   // 0x0000000143574480
bool sub_00000001435B67C0(void*, void*, void*, void*, void*);   // 0x00000001435B67C0
bool sub_00000001435B6AE0(Object_1435B6AE0_3*, void*, Object_1435B6AE0_1*, Object_1435B6AE0*);   // 0x00000001435B6AE0
unsigned char sub_00000001435B6DC0(Object_1435B6DC0*, void*, void*, unsigned char);   // 0x00000001435B6DC0
void sub_00000001435C35F0(void*, void*, int);   // 0x00000001435C35F0
void sub_00000001435C4090(void*);   // 0x00000001435C4090
void* sub_00000001435C4DF0(void*, unsigned int);   // 0x00000001435C4DF0
void sub_00000001435C79E0(void*);   // 0x00000001435C79E0
bool sub_00000001435C7C10(void*);   // 0x00000001435C7C10
bool sub_00000001435C7CD0(void*);   // 0x00000001435C7CD0
void sub_00000001435C8570(void*, int);   // 0x00000001435C8570
void sub_00000001435C8E90(void*);   // 0x00000001435C8E90
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435B6290
bool sub_00000001435B6290(Object_1435B6290* pArg1, void* pArg2)
{
#line 407 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
    D2_ASSERT_TEXT(sub_00000001435C7CD0(&pArg1->n70), "m_infos.IsEmpty()");
    E8 nLocal1 = (E8)(unsigned char)((Interface_1435B6290*)pArg1->p10->p9F8)->vf8(sub_0000000143574480(&pArg1->n50), sub_0000000143547170(&pArg1->n50), pArg2);
    if (nLocal1 != E8())
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp", 413, "Failed to fetch container state for e-key set. Error(%u) : %s", (unsigned char)nLocal1, tactResultString((unsigned char)nLocal1));
        }
        return *(bool*)&nLocal1;
    }
    unsigned char nLocal2 = 16;
    int nLocal3 = (unsigned int)sub_0000000143547170(&pArg1->n50) / 2;
    sub_00000001435C8570(&pArg1->nE8, nLocal3);
    Object_1435B6290_2 tLocal4;
    sub_0000000143560700(&tLocal4, GetAllocator(), nLocal3);
    Object_1435B6290_3 tLocal5;
    sub_00000001435C35F0(&tLocal5, GetAllocator(), nLocal3);
    int nLocal6 = 0;
    void* pLocal7 = 0;
    unsigned int nLocal8 = 0;
    for (; nLocal8 < (unsigned int)sub_0000000143547170(&pArg1->n50); ++nLocal8)
    {
        Object_1435B6290_5* pLocal9 = (Object_1435B6290_5*)(&((Object_1435B6290_4*)pArg2)[nLocal8].n00);
        unsigned char nLocal10 = sub_00000001434DD230(pLocal9->n00, 1) == 1 ? true : false;
        if (!nLocal10)
        {
            unsigned int nLocal11 = 0;
            if (!sub_00000001435B6AE0((Object_1435B6AE0_3*)pArg1, sub_00000001435C4DF0(&pArg1->n50, nLocal8), (Object_1435B6AE0_1*)pLocal9, (Object_1435B6AE0*)(&nLocal11)))
            {
                unsigned char nLocal12 = 3;
                sub_00000001435C4090(&tLocal5);
                ((Shared_141321170*)(&tLocal4))->Shared_141321170::~Shared_141321170();
                return *(bool*)&nLocal12;
            }
            if (nLocal11 > 0)
            {
                ++nLocal6;
                pLocal7 = &((char*)pLocal7)[pLocal9->n2C];
            }
            continue;
        }
        if (sub_00000001435B67C0(pArg1, pLocal9, &tLocal4, &tLocal5, &nLocal2))
        {
            ++nLocal6;
            pLocal7 = &((char*)pLocal7)[pLocal9->n2C];
        }
        pArg1->n68 = ((Object_1435B6290_6*)sub_00000001405030E0((Object_1405030E0*)(&pArg1->n68), (Object_1405030E0_1*)(&pLocal9->n38)))->n00;
    }
#line 455 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
    D2_ASSERT_TEXT(pArg1->n68 > 0, "m_eKeySize > 0");
    if (pArg1->p90)
    {
        ((void (*)(void*, int, void*))pArg1->p90)(pArg1->p98, nLocal6, pLocal7);
    }
    sub_00000001435C79E0(&pArg1->n50);
    sub_00000001435C8E90(&pArg1->n50);
    if (!nLocal6)
    {
#line 466 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
        D2_ASSERT_TEXT(!pLocal7, "totalMissingBytes == 0");
        pArg1->n48 = 10;
        unsigned char nLocal13 = 0;
        sub_00000001435C4090(&tLocal5);
        ((Shared_141321170*)(&tLocal4))->Shared_141321170::~Shared_141321170();
        return *(bool*)&nLocal13;
    }
    if (sub_00000001435C7C10(&tLocal5))
    {
        pArg1->n48 = 5;
        unsigned char nLocal14 = 0;
        sub_00000001435C4090(&tLocal5);
        ((Shared_141321170*)(&tLocal4))->Shared_141321170::~Shared_141321170();
        return *(bool*)&nLocal14;
    }
    nLocal1 = (E8)sub_00000001435B6DC0((Object_1435B6DC0*)pArg1, &tLocal5, &tLocal4, nLocal2);
    if (nLocal1 != E8())
    {
        unsigned char nLocal15 = (unsigned char)nLocal1;
        sub_00000001435C4090(&tLocal5);
        ((Shared_141321170*)(&tLocal4))->Shared_141321170::~Shared_141321170();
        return *(bool*)&nLocal15;
    }
    pArg1->n48 = 3;
    unsigned char nLocal16 = 0;
    sub_00000001435C4090(&tLocal5);
    ((Shared_141321170*)(&tLocal4))->Shared_141321170::~Shared_141321170();
    return *(bool*)&nLocal16;
}
