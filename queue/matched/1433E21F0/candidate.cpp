// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433E21F0;
struct Object_1433E21F0_1;
struct Object_1433E21F0_2;
struct Object_1433E21F0_2
{
    char _unk0x00[0x10];
    void* ap10[1];                          // 0x10
};
struct Object_1433E21F0_1
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
    char _unk0x84[0x4];
    void* p88;                              // 0x88
};
struct Object_1433E21F0
{
    char _unk0x00[0x8];
    Object_1433E21F0_1* p08;                // 0x08
    char _unk0x10[0x72];
    char c82;                               // 0x82
    char _unk0x83[0x5];
    void* p88;                              // 0x88
    char _unk0x90[0x28];
    Object_1433E21F0_2* pB8;                // 0xB8
    char _unk0xC0[0x7C];
    int n13C;                               // 0x13C
};

char sub_00000001433DF1F0(int);   // 0x00000001433DF1F0
int sub_00000001433FE5C0(void*, int);   // 0x00000001433FE5C0
int sub_00000001433FEE10(void*);   // 0x00000001433FEE10
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001433E21F0
void* sub_00000001433E21F0(Object_1433E21F0* pArg1, int nArg2, int* pArg3)
{
    if (sub_00000001433DF1F0(*pArg3))
        return (void*)-1;
    if (sub_00000001433DF1F0(pArg1->n13C))
    {
        *pArg3 = pArg1->n13C;
        return (void*)-1;
    }
    if (!pArg1->c82)
    {
        *pArg3 = 0x10302;
        return (void*)-1;
    }
    if (nArg2 < 0 || nArg2 > sub_00000001433FEE10(pArg1->p08->p88))
    {
        *pArg3 = 8;
        return (void*)-1;
    }
    void* pLocal1;
    if (nArg2 == 0)
        pLocal1 = pArg1->p88;
    else
    {
        void* pLocal2 = pArg1->p08->p88;
        int nLocal3 = sub_00000001433FE5C0(pLocal2, nArg2 - 1);
        (void)(nLocal3 < pArg1->p08->n80 || (_wassert((wchar_t const*)L"groupOffset < fPattern->fFrameSize", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\rematch.cpp", 0x8FA), 0));
        (void)(nLocal3 >= 0 || (_wassert((wchar_t const*)L"groupOffset >= 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\rematch.cpp", 0x8FB), 0));
        pLocal1 = pArg1->pB8->ap10[nLocal3];
    }
    return pLocal1;
}
