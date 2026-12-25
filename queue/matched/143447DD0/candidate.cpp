// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143447DD0;
struct Object_143447DD0_1;
struct Object_143447DD0_1
{
    char _unk0x00[0x40];
};
struct Object_143447DD0
{
    char _unk0x00[0x8];
    int* p08;                               // 0x08
    char _unk0x10[0x38];
    int n48;                                // 0x48
};

void* sub_0000000140C5D660(void*);   // 0x0000000140C5D660
void* sub_00000001433D9210(void*, unsigned int);   // 0x00000001433D9210
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
char sub_0000000143442450(int);   // 0x0000000143442450
void sub_0000000143443090(void*, void*);   // 0x0000000143443090
int sub_0000000143447A40(void*, int);   // 0x0000000143447A40
void* sub_000000014344CD60(void*, void*, char);   // 0x000000014344CD60
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000143447DD0
void* sub_0000000143447DD0(Object_143447DD0* pArg1)
{
    void* pLocal1 = nullptr;
    if (sub_0000000143442450(*pArg1->p08))
        return nullptr;
    (void)(pArg1->n48 == 112 || pArg1->n48 == 80 || (_wassert((wchar_t const*)L"fC.fChar == chLowerP || fC.fChar == chP", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 0x1092), 0));
    unsigned char nLocal2 = pArg1->n48 == 80 ? true : false;
    Object_143447DD0_1 tLocal3;
    sub_0000000140C5D660(&tLocal3);
    sub_0000000143443090(pArg1, &pArg1->n48);
    if (pArg1->n48 != 123)
    {
        sub_0000000143447A40(pArg1, 0x10304);
        void* pLocal4 = nullptr;
        sub_00000001433DA3A0(&tLocal3);
        return pLocal4;
    }
    for (;;)
    {
        sub_0000000143443090(pArg1, &pArg1->n48);
        if (pArg1->n48 == 125)
            break;
        if (pArg1->n48 == -1)
        {
            sub_0000000143447A40(pArg1, 0x10304);
            void* pLocal5 = nullptr;
            sub_00000001433DA3A0(&tLocal3);
            return pLocal5;
        }
        sub_00000001433D9210(&tLocal3, pArg1->n48);
    }
    pLocal1 = sub_000000014344CD60(pArg1, &tLocal3, nLocal2);
    sub_0000000143443090(pArg1, &pArg1->n48);
    void* pLocal6 = pLocal1;
    sub_00000001433DA3A0(&tLocal3);
    return pLocal6;
}
