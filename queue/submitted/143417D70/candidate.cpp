// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143417D70;
struct Object_143417D70_1;
struct Object_143417D70
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x10];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    void* p30;                          // 0x30
    Object_143417D70_1* p38;            // 0x38
};
struct Object_143417D70_1
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000143417D70
int sub_0000000143417D70(Object_143417D70* pArg1)
{
    if (pArg1->n28 == pArg1->n2C && !(char)((bool (*)(void*, void*, unsigned char))pArg1->p38->p20)(pArg1, pArg1->p10, 1))
    {
        return -1;
    }
    int nLocal1 = ((unsigned short*)pArg1->p30)[pArg1->n28];
    if (((nLocal1 & 0xFFFFFC00) == 0xD800) == false)
    {
        return nLocal1;
    }
    int nLocal2 = 0;
    int nLocal3 = nLocal1;
    if (pArg1->n28 + 1 < pArg1->n2C)
    {
        nLocal2 = ((unsigned short*)pArg1->p30)[pArg1->n28 + 1];
    }
    else
    {
        void* pLocal4 = pArg1->p10;
        int nLocal5 = pArg1->n28;
        if ((char)((bool (*)(void*, void*, unsigned char))pArg1->p38->p20)(pArg1, pLocal4, 1))
        {
            nLocal2 = ((unsigned short*)pArg1->p30)[pArg1->n28];
        }
        char nLocal6 = (char)((bool (*)(void*, void*, int))pArg1->p38->p20)(pArg1, pLocal4, 0);
        nLocal6 == 1 || (_wassert(L"r==1", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\utext.cpp", 224), 0);
        pArg1->n28 = nLocal5;
        if (!nLocal6)
        {
            return -1;
        }
    }
    if ((nLocal2 & 0xFFFFFC00) == 0xDC00)
    {
        nLocal3 = (nLocal1 << 10) + nLocal2 - 0x35FDC00;
    }
    return nLocal3;
}
