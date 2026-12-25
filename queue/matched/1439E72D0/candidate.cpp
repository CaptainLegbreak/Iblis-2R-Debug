// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439E72D0;
struct Object_1439E72D0
{
    char _unk0x00[0x1008];
    unsigned char n1008;                // 0x1008
};

void* sub_000000014033E4A0(void*, void*, int);   // 0x000000014033E4A0
bool sub_000000014033EA80(void*, int);   // 0x000000014033EA80
void store_14033F860(void*, unsigned char, int);   // 0x000000014033F860
// iblis: differs a member of the C++ library whose name can't be written here
void sub_000000014033FEB0(int);   // 0x000000014033FEB0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001439E72D0
bool sub_00000001439E72D0(Object_1439E72D0* pArg1, unsigned long long nArg2, unsigned long long nArg3)
{
    if (false)
    {
        sub_000000014033FEB0(3);
        nArg2 = 127 - (nArg2 & 127) - nArg3 + 1;
        unsigned long long nLocal1 = 0;
        for (; nLocal1 != nArg3; ++nLocal1)
        {
            void* pLocal2 = (char*)pArg1 + (nArg2 + nLocal1) + 4112;
            !sub_000000014033EA80(pLocal2, 0) || (_wassert(L"!emptyFlags[i + j].load(std::memory_order_relaxed)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_concurrentqueue.h", 936), 0);
            void* pLocal3 = (char*)pArg1 + (nArg2 + nLocal1) + 4112;
            store_14033F860(pLocal3, 1, 0);
        }
        return false;
    }
    else
    {
        void* pLocal4 = &pArg1->n1008;
        void* pLocal5 = sub_000000014033E4A0(pLocal4, (void*)nArg3, 3);
        (char*)pLocal5 + nArg3 <= (void*)128 || (_wassert(L"prevVal + count <= BLOCK_SIZE", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_concurrentqueue.h", 944), 0);
        return (char*)pLocal5 + nArg3 == (void*)128;
    }
}
