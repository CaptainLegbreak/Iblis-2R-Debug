// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429A1820;
struct Object_1429A1820
{
    void* p00;                              // 0x00
    char _unk0x08[0xB8];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0xF];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x1B7];
    unsigned char n288;                     // 0x288
    char _unk0x289[0xF];
    int n298;                               // 0x298
    char _unk0x29C[0x14];
    void* p2B0;                             // 0x2B0
    unsigned char n2B8;                     // 0x2B8
};

void* sub_000000014298B660(void*, int);   // 0x000000014298B660
void sub_00000001429BED40(void*);   // 0x00000001429BED40
void sub_00000001429C17A0(void*);   // 0x00000001429C17A0
void sub_00000001429C19E0(void*);   // 0x00000001429C19E0
void sub_00000001429C1D40(void*);   // 0x00000001429C1D40
void sub_00000001429C2120(void*);   // 0x00000001429C2120
void sub_00000001429C21C0(void*);   // 0x00000001429C21C0
void* sub_00000001429C2730(void*, int);   // 0x00000001429C2730
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429A1820
void sub_00000001429A1820(Object_1429A1820* pArg1)
{
    (void)((void*)pArg1->p2B0 == (void*)(&pArg1->n2B8) || (_wassert((wchar_t const*)L"DrawList == &DrawListInst", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0xAE4), 0));
    sub_00000001429BED40(pArg1->p00);
    for (int nLocal1 = 0; nLocal1 != pArg1->n298; ++nLocal1)
    {
        void* pLocal2 = &pArg1->n298;
        void* pLocal3 = sub_000000014298B660(pLocal2, nLocal1);
        sub_00000001429C2730(pLocal3, 0);
    }
    sub_00000001429C1D40(&pArg1->n2B8);
    sub_00000001429C19E0(&pArg1->n298);
    sub_00000001429C2120(&pArg1->n288);
    sub_00000001429C21C0(&pArg1->nD0);
    sub_00000001429C17A0(&pArg1->nC0);
}
