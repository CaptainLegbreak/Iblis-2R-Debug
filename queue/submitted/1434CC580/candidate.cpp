// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434CC580;
struct Object_1434CC580
{
    char _unk0x00[0x10];
    unsigned char* p10;                     // 0x10
    int n18;                                // 0x18
};

void sub_00000001434CD1F0(void*, int, void*);   // 0x00000001434CD1F0
void sub_00000001434CD2D0(void*, int);   // 0x00000001434CD2D0
void* sub_00000001434CD900(void*, int);   // 0x00000001434CD900
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001434CC580
int sub_00000001434CC580(Object_1434CC580* pArg1, void* pArg2)
{
    unsigned char* pLocal1 = pArg1->p10;
    if (!pLocal1)
        return 0;
    if (pArg1->n18 >= 0)
    {
        sub_00000001434CD2D0(pArg2, *pLocal1);
        return 1;
    }
    int nLocal2 = *pLocal1;
    ++pLocal1;
    int nLocal3 = nLocal2;
    if (nLocal3 >= 32)
    {
        if (nLocal3 & 1)
            return 0;
        else
        {
            pLocal1 = (unsigned char*)sub_00000001434CD900(pLocal1, nLocal3);
            int nLocal4 = *pLocal1;
            ++pLocal1;
            nLocal3 = nLocal4;
            (void)(nLocal3 < 32 || (_wassert((wchar_t const*)L"node<kMinValueLead", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\bytestrie.cpp", 404), 0));
        }
    }
    if (nLocal3 < 16)
    {
        if (nLocal3 == 0)
        {
            int nLocal5 = *pLocal1;
            ++pLocal1;
            nLocal3 = nLocal5;
        }
        ++nLocal3;
        sub_00000001434CD1F0(pLocal1, nLocal3, pArg2);
        return nLocal3;
    }
    else
    {
        sub_00000001434CD2D0(pArg2, *pLocal1);
        return 1;
    }
}
