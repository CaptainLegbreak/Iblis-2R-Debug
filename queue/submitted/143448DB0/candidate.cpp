// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434291C0;
struct Object_143448DB0;
struct Object_143449B60;
struct Object_143448DB0
{
    char _unk0x00[0x20];
    Object_1434291C0* p20;                  // 0x20
};
struct Object_143449B60
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    Object_143448DB0* p10;                  // 0x10
    char _unk0x18[0x180];
    int n198;                               // 0x198
    int n19C;                               // 0x19C
};

void* sub_00000001433FEE30(void*);   // 0x00000001433FEE30
void sub_00000001434291C0(Object_1434291C0*, void*, int, void*);   // 0x00000001434291C0
void sub_0000000143449540(void*, char);   // 0x0000000143449540
int sub_0000000143449B60(Object_143449B60*, int, int);   // 0x0000000143449B60
void* sub_0000000143451B30(void*, int);   // 0x0000000143451B30
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000143448DB0
int sub_0000000143448DB0(Object_143449B60* pArg1, char cArg2)
{
    sub_0000000143449540(pArg1, 1);
    int nLocal1;
    if ((int)(long long)sub_00000001433FEE30(pArg1->p10->p20) == pArg1->n19C)
    {
        nLocal1 = pArg1->n198;
        (void)(nLocal1 > 0 || (_wassert((wchar_t const*)L"theLoc > 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 0x85A), 0));
        Object_1434291C0* pLocal2 = pArg1->p10->p20;
        (void)((unsigned int)sub_0000000143451B30(pLocal2, nLocal1) >> 24 == 7 || (_wassert((wchar_t const*)L"((uint32_t)(((uint32_t)fRXPat->fCompiledPat->elementAti(theLoc))) >> 24) == URX_NOP", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 0x85B), 0));
    }
    else
    {
        nLocal1 = (int)(long long)sub_00000001433FEE30(pArg1->p10->p20) - 1;
        Object_1434291C0* pLocal3 = pArg1->p10->p20;
        unsigned int nLocal4 = (unsigned int)sub_0000000143451B30(pLocal3, nLocal1);
        if (nLocal4 >> 24 == 5)
            --nLocal1;
        if (cArg2)
        {
            int nLocal5 = sub_0000000143449B60(pArg1, 7, 0);
            Object_1434291C0* pLocal6 = pArg1->p10->p20;
            sub_00000001434291C0(pLocal6, (void*)(long long)nLocal5, nLocal1, pArg1->p08);
        }
    }
    return nLocal1;
}
