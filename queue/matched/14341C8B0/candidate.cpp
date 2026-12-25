// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14341C8B0;
struct Object_14341C8B0
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
    char _unk0x18[0x4];
    int n1C;                                // 0x1C
    char _unk0x20[0x8];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    unsigned short* p30;                    // 0x30
    char _unk0x38[0x38];
    void* p70;                              // 0x70
};

int sub_00000001434064F0(void*, int, int, void*);   // 0x00000001434064F0
char sub_0000000143417290(int);   // 0x0000000143417290
int sub_0000000143419000(void*, void*);   // 0x0000000143419000
bool sub_000000014341C550(void*, void*, char);   // 0x000000014341C550
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014341C8B0
int sub_000000014341C8B0(Object_14341C8B0* pArg1, long long nArg2, long long nArg3, unsigned short* pArg4, int nArg5, int* pArg6)
{
    if (sub_0000000143417290(*pArg6))
        return 0;
    if (nArg5 < 0 || !pArg4 && nArg5 > 0 || nArg2 > nArg3)
    {
        *pArg6 = 1;
        return 0;
    }
    sub_000000014341C550(pArg1, (void*)nArg2, 1);
    unsigned short* pLocal1 = pArg1->p30;
    int nLocal2 = pArg1->n28;
    int nLocal3 = (int)pArg1->p70;
    int nLocal4;
    if (nLocal3 >= 0)
        nLocal4 = sub_0000000143419000(&nArg3, (void*)(long long)nLocal3);
    else
        nLocal4 = sub_0000000143419000(&nArg3, (void*)0x7FFFFFFF);
    int nLocal5 = 0;
    int nLocal6 = nLocal2;
    for (; nLocal6 < nLocal4; ++nLocal6)
    {
        if (nLocal3 < 0 && !pLocal1[nLocal6])
        {
            pArg1->p70 = (void*)(long long)nLocal6;
            pArg1->n10 = nLocal6;
            pArg1->n2C = nLocal6;
            pArg1->n1C = nLocal6;
            nLocal3 = nLocal6;
            nLocal4 = nLocal6;
            break;
        }
        (void)(nLocal5 >= 0 || (_wassert((wchar_t const*)L"di>=0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\utext.cpp", 0x9E7), 0));
        if (nLocal5 < nArg5)
            pArg4[nLocal5] = pLocal1[nLocal6];
        else if (nLocal3 >= 0)
        {
            nLocal5 = nLocal4 - nLocal2;
            nLocal6 = nLocal4;
            break;
        }
        ++nLocal5;
    }
    if (nLocal6 > 0 && (pLocal1[nLocal6 - 1] & 0xFFFFFC00) == 0xD800 && (nLocal6 < nLocal3 || nLocal3 < 0) && (pLocal1[nLocal6] & 0xFFFFFC00) == 0xDC00)
    {
        if (nLocal5 < nArg5)
        {
            pArg4[nLocal5] = pLocal1[nLocal6];
            ++nLocal5;
        }
        ++nLocal6;
    }
    if ((long long)nLocal6 <= pArg1->n10)
        pArg1->n28 = nLocal6;
    else
        sub_000000014341C550(pArg1, (void*)(long long)nLocal6, 1);
    sub_00000001434064F0(pArg4, nArg5, nLocal5, pArg6);
    return nLocal5;
}
