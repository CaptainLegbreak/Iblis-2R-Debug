// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14033E810;
struct Object_14033E810
{
    char _unk0x00[0x1008];
    unsigned char n1008;                    // 0x1008
    char _unk0x1009[0x7];
    unsigned char an1010[1];                // 0x1010
};

void* sub_000000014033EA30(void*, int);   // 0x000000014033EA30
bool sub_000000014033EA80(void*, int);   // 0x000000014033EA80
void sub_000000014033FEB0(int);   // 0x000000014033FEB0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014033E810
unsigned char sub_000000014033E810(Object_14033E810* pArg1)
{
    if (0)
    {
        for (long long nLocal1 = 0; (unsigned long long)nLocal1 < 128; ++nLocal1)
        {
            void* pLocal2;
            if (!(pLocal2 = &pArg1->an1010[nLocal1], sub_000000014033EA80(pLocal2, 0)))
                return 0;
        }
        sub_000000014033FEB0(2);
        return 1;
    }
    else
    {
        void* pLocal3 = &pArg1->n1008;
        if (sub_000000014033EA30(pLocal3, 0) == (void*)128)
        {
            sub_000000014033FEB0(2);
            return 1;
        }
        void* pLocal4 = &pArg1->n1008;
        (void)(sub_000000014033EA30(pLocal4, 0) <= (void*)128 || (_wassert((wchar_t const*)L"elementsCompletelyDequeued.load(std::memory_order_relaxed) <= BLOCK_SIZE", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_concurrentqueue.h", 901), 0));
        return 0;
    }
}
