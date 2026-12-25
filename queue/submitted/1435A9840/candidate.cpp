// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum class Byte : unsigned char {};
struct Object_1435A9840;
struct Object_1435A9840_1;
struct Object_1435A9840_2;
struct Object_1435A9840_3;
struct Object_1435A9840_3
{
    void* _unk0x00[2];
};
struct Object_1435A9840_2
{
    void* _unk0x00[2];
};
struct Object_1435A9840_1
{
    void* _unk0x00[2];
};
struct Object_1435A9840
{
    bool sub_00000001435A9840();
    char _unk0x00[0x79];
    unsigned char n79;                      // 0x79
    char _unk0x7A[0x6];
    void* m_buildConfig;                    // 0x80
    void* m_cdnConfig;                      // 0x88
    void* m_patchConfig;                    // 0x90
    char _unk0x98[0x8];
    unsigned char nA0;                      // 0xA0
};

void* sub_0000000143507050(void*);   // 0x0000000143507050
int sub_0000000143537270(void*);   // 0x0000000143537270
void* sub_000000014359A780(void*, void*);   // 0x000000014359A780
void sub_000000014359A9A0(void*);   // 0x000000014359A9A0
void* sub_00000001435AB620(void*, void*);   // 0x00000001435AB620
void* sub_00000001435AB670(void*, void*);   // 0x00000001435AB670
void sub_00000001435AB780(void*);   // 0x00000001435AB780
void sub_00000001435AB7A0(void*);   // 0x00000001435AB7A0
bool sub_00000001435E3260(void*, void*, int);   // 0x00000001435E3260

// 0x00000001435A9840
bool Object_1435A9840::sub_00000001435A9840()
{
    if (Byte(this->n79) == Byte(1))
    {
#line 259 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_config_read_state.cpp"
        D2_ASSERT(m_buildConfig);
        Object_1435A9840_1 tLocal1;
        sub_00000001435AB620(&tLocal1, this->m_buildConfig);
        bool bLocal2 = sub_00000001435E3260(&tLocal1, sub_0000000143507050(&this->nA0), sub_0000000143537270(&this->nA0));
        sub_00000001435AB780(&tLocal1);
        return bLocal2;
    }
    else if (Byte(this->n79) == Byte(2))
    {
#line 265 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_config_read_state.cpp"
        D2_ASSERT(m_cdnConfig);
        Object_1435A9840_2 tLocal3;
        sub_000000014359A780(&tLocal3, this->m_cdnConfig);
        bool bLocal4 = sub_00000001435E3260(&tLocal3, sub_0000000143507050(&this->nA0), sub_0000000143537270(&this->nA0));
        sub_000000014359A9A0(&tLocal3);
        return bLocal4;
    }
    else if (Byte(this->n79) == Byte(3))
    {
#line 271 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_config_read_state.cpp"
        D2_ASSERT(m_patchConfig);
        Object_1435A9840_3 tLocal5;
        sub_00000001435AB670(&tLocal5, this->m_patchConfig);
        bool bLocal6 = sub_00000001435E3260(&tLocal5, sub_0000000143507050(&this->nA0), sub_0000000143537270(&this->nA0));
        sub_00000001435AB7A0(&tLocal5);
        return bLocal6;
    }
    return false;
}
