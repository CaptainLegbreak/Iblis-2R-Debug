// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033D6F0;
struct Object_14033E940;
struct Object_14033FB10;
struct Object_14033FB10_1;
struct Object_14033FB10
{
    char _unk0x00[0x1014];
    unsigned char n1014;                // 0x1014
    char _unk0x1015[0x3];
    unsigned char n1018;                // 0x1018
};
struct Object_14033FB10_1
{
    char _unk0x00[0x1014];
    unsigned char n1014;                // 0x1014
};

void sub_000000014033D6F0(void*, Object_14033D6F0*);   // 0x000000014033D6F0
bool sub_000000014033DEA0(void*, void*, int, int, int);   // 0x000000014033DEA0
// iblis: differs the result is used here
bool sub_000000014033DF00(void*, void*, void*, int, int);   // 0x000000014033DF00
int sub_000000014033E500(void*, int, int);   // 0x000000014033E500
int sub_000000014033E940(Object_14033E940*, int);   // 0x000000014033E940
void* sub_000000014033E990(void*, int);   // 0x000000014033E990
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014033FB10
void* sub_000000014033FB10(void* pArg1)
{
    void* pLocal2 = pArg1;
    Object_14033FB10* pLocal1 = (Object_14033FB10*)sub_000000014033E990(pLocal2, 2);
    while (pLocal1)
    {
        Object_14033FB10_1* pLocal3 = (Object_14033FB10_1*)pLocal1;
        void* pLocal4 = &pLocal1->n1014;
        int nLocal5 = sub_000000014033E940((Object_14033E940*)pLocal4, 0);
        void* pLocal6;
        if (!(nLocal5 & 0x7FFFFFFF) || (pLocal6 = &pLocal1->n1014, !sub_000000014033DEA0(pLocal6, &nLocal5, nLocal5 + 1, 2, 0)))
        {
            void* pLocal7 = pArg1;
            pLocal1 = (Object_14033FB10*)sub_000000014033E990(pLocal7, 2);
            continue;
        }
        void* pLocal8 = &pLocal1->n1018;
        void* pLocal9 = sub_000000014033E990(pLocal8, 0);
        void* pLocal10 = pArg1;
        if (sub_000000014033DF00(pLocal10, &pLocal1, pLocal9, 2, 0))
        {
            void* pLocal11 = &pLocal1->n1014;
            !(sub_000000014033E940((Object_14033E940*)pLocal11, 0) & 0x80000000) || (_wassert(L"(head->freeListRefs.load(std::memory_order_relaxed) & SHOULD_BE_ON_FREELIST) == 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_concurrentqueue.h", 806), 0);
            void* pLocal12 = &pLocal1->n1014;
            sub_000000014033E500(pLocal12, 2, 3);
            return pLocal1;
        }
        void* pLocal13 = &pLocal3->n1014;
        nLocal5 = sub_000000014033E500(pLocal13, 1, 4);
        if (nLocal5 == -0x7FFFFFFF)
        {
            sub_000000014033D6F0(pArg1, (Object_14033D6F0*)pLocal3);
        }
    }
    return 0;
}
