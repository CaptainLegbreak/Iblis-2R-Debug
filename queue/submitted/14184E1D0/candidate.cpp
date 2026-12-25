// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum
{
    dm_maxRagdollBodies = 127,
};
struct Object_14184E1D0;
struct Object_14184E1D0_1;
struct Object_14184E1D0_2;
struct Object_14184E1D0_3;
struct Object_14184E1D0_4;
struct Object_14184E1D0_5;
struct Object_14184E1D0_5
{
    short* p00;                             // 0x00
    char _unk0x08[0x18];
    int n20;                                // 0x20
};
#pragma pack(push, 1)
struct Object_14184E1D0_4
{
    char _unk0x00[0x2C];
    short n2C;                              // 0x2C
    char _unk0x2E[0x2];
    short n30;                              // 0x30
    char _unk0x32[0x2];
    void* p34;                              // 0x34
};
#pragma pack(pop)
struct Object_14184E1D0_3
{
    short an00[1];                          // 0x00
    char _unk0x02[0xFE];
};
struct Object_14184E1D0_2
{
    char _unk0x00[0x30];
    short n30;                              // 0x30
    char _unk0x32[0xE];
};
struct Object_14184E1D0_1
{
    char _unk0x00[0x81];
    unsigned char n81;                      // 0x81
};
struct Object_14184E1D0
{
    bool sub_000000014184E1D0();
    char _unk0x00[0x10];
    Object_14184E1D0_5* p10;                // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x1F];
    void* p38;                              // 0x38
    unsigned char n40;                      // 0x40
    char _unk0x41[0x2F];
    char* p70;                              // 0x70
    char _unk0x78[0x8];
    unsigned char m_finalized;              // 0x80
    unsigned char n81;                      // 0x81
    char _unk0x82[0xC6];
    Object_14184E1D0_1* p148;               // 0x148
};

void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50
void sub_0000000141857DD0(void*, void*, void*);   // 0x0000000141857DD0
void* sub_0000000141859910(void*, int);   // 0x0000000141859910
int sub_0000000141859990(void*);   // 0x0000000141859990
int sub_00000001418599D0(void*);   // 0x00000001418599D0
void* sub_00000001418599F0(void*);   // 0x00000001418599F0
bool sub_0000000141859A10(char*, char*);   // 0x0000000141859A10
char sub_0000000141869A40(void*);   // 0x0000000141869A40
void sub_00000001418F42E0(void*, void*, void*, int, void*, int);   // 0x00000001418F42E0

// 0x000000014184E1D0
bool Object_14184E1D0::sub_000000014184E1D0()
{
#line 435 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\attachment.cpp"
    D2_ASSERT(m_finalized == false);
#line 439 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\attachment.cpp"
    D2_ASSERT_TEXT(!this->p148 || this->p148->n81 == this->n81, "m_parent->m_modelSpace == m_modelSpace");
    int bodyCount = sub_0000000141859990(&this->n18);
#line 445 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\attachment.cpp"
    D2_ASSERT(bodyCount <= dm_maxRagdollBodies);
    Object_14184E1D0_2* pLocal1 = (Object_14184E1D0_2*)sub_00000001418599F0(&this->n18);
    sub_0000000141857DD0(pLocal1, &pLocal1[bodyCount], (void*)sub_0000000141859A10);
    int nLocal2 = 0;
    Object_14184E1D0_3 tLocal3;
    for (int i = 0; i < bodyCount; ++i)
    {
        void* pLocal4 = &this->n18;
        Object_14184E1D0_4* pLocal5 = (Object_14184E1D0_4*)sub_0000000141859910(pLocal4, i);
        short nLocal6 = pLocal5->n30;
#line 458 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\attachment.cpp"
        D2_ASSERT_TEXT(nLocal6 >= 0 && nLocal6 < this->p10->n20, "0 <= boneIndex && boneIndex < m_skeleton->m_boneCount");
        this->p70[nLocal6] = (char)i;
        if (!sub_0000000141869A40(pLocal5->p34))
        {
            short nLocal7 = this->p10->p00[nLocal6];
            while (nLocal7 != -1)
            {
                char parentBodyIndex = this->p70[nLocal7];
#line 470 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\attachment.cpp"
                D2_ASSERT(parentBodyIndex < i);
                if (parentBodyIndex == -1)
                    return false;
                else if (parentBodyIndex >= 0)
                {
                    pLocal5->n2C = parentBodyIndex;
                    break;
                }
                nLocal7 = this->p10->p00[nLocal7];
            }
            tLocal3.an00[nLocal2] = pLocal1[i].n30;
            ++nLocal2;
        }
    }
    void* pLocal8 = &this->n40;
    sub_00000001418F42E0(pLocal8, this->p10, &tLocal3, nLocal2, nullptr, 0);
#line 493 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\attachment.cpp"
    D2_ASSERT_TEXT(sub_00000001418599D0(&this->n40) == nLocal2, "m_proceduralAnimation.GetCount() == dynamicCount");
    this->p38 = sub_00000001417D4D50((int)((long long)nLocal2 * 48), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\attachment.cpp", 495, (void*)"dmAttachment::Finalize");
    this->m_finalized = 1;
    return true;
}
