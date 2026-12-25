// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14349FB00;
struct Object_14349FB00
{
    char _unk0x00[0x8];
    int* p08;                               // 0x08
    short* p10;                             // 0x10
};

int sub_00000001434A23D0(void*, int);   // 0x00000001434A23D0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014349FB00
int sub_000000014349FB00(Object_14349FB00* pArg1, int nArg2, int nArg3)
{
    unsigned int nLocal1 = nArg2 & 0xFFFFFFF;
    (void)(nArg3 >= 0 || (_wassert((wchar_t const*)L"indexR>=0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\uresdata.cpp", 839), 0));
    unsigned short* pLocal2;
    switch ((int)((unsigned int)nArg2 >> 28))
    {
    case 8:
        if (nLocal1 != 0)
        {
            int* pLocal3 = &pArg1->p08[(unsigned long long)nLocal1];
            if (nArg3 < *pLocal3)
                return pLocal3[nArg3 + 1];
        }
        break;
    case 9:
        pLocal2 = (unsigned short*)(&pArg1->p10[(unsigned long long)nLocal1]);
        if (nArg3 < *pLocal2)
            return sub_00000001434A23D0(pArg1, pLocal2[nArg3 + 1]);
    }
    return -1;
}
