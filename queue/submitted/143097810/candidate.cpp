// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001406088E0(D2AssertSite*, const char*, ...);   // 0x00000001406088E0
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001406088E0(&site, message); }() && (__debugbreak(), 0))))

struct Object_143097810;
struct Object_143097810
{
    void sub_0000000143097810(int nArg2, void* pArg3);
    char _unk0x00[0x1C];
    unsigned char n1C;                      // 0x1C
    unsigned char m_container;              // 0x1D
    char _unk0x1E[0x1A];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x2F];
    unsigned char n68;                      // 0x68
};

void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
void sub_00000001413F5030(void*, void*);   // 0x00000001413F5030
void sub_00000001430978E0(void*, void*, int, void*);   // 0x00000001430978E0
void sub_0000000143098030(void*, int);   // 0x0000000143098030

// 0x0000000143097810
void Object_143097810::sub_0000000143097810(int nArg2, void* pArg3)
{
#line 75 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\shader_file.cpp"
    D2_ASSERT_MESSAGE(!m_container, "Can't add bulk data to a container chunk");
    if (this->n1C)
    {
        void* pLocal1 = &this->n68;
        int nLocal2 = sub_00000001403D26B0(sub_000000014039A0F0(&this->n38));
        sub_00000001413F5030(pLocal1, &nLocal2);
    }
    sub_0000000143098030(this, nArg2);
    sub_00000001430978E0(this, &this->n38, nArg2, pArg3);
}
