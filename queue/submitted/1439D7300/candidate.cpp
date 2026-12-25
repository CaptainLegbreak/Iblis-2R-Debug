// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439D7300;
struct Object_1439D7300_1;
struct Object_1439D7300_1
{
    char _unk0x00[0xE30];
    unsigned char nE30;                     // 0xE30
};
struct Object_1439D7300
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x5];
    unsigned short n06;                     // 0x06
    char _unk0x08[0x8];
    Object_1439D7300* p10;                  // 0x10
};

extern int g_000000014B0E7EE0;   // 0x000000014B0E7EE0
void* sub_00000001439D5FF0(void*);   // 0x00000001439D5FF0
int sub_00000001439D6030(void*, void*, void*);   // 0x00000001439D6030
int sub_00000001439D6F20(int, void*);   // 0x00000001439D6F20
void sub_00000001439D6FB0(void*, void*);   // 0x00000001439D6FB0
int sub_00000001439DAA50(void*);   // 0x00000001439DAA50
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001439D7300
void* sub_00000001439D7300(Object_1439D7300_1* pArg1, void* pArg2)
{
    Object_1439D7300* pLocal1 = (Object_1439D7300*)sub_00000001439D5FF0(&pArg1->nE30);
    if (!pLocal1 || !sub_00000001439D6030(&pArg1->nE30, nullptr, pLocal1))
        return nullptr;
    Object_1439D7300* pLocal2 = nullptr;
    do
    {
        Object_1439D7300* pLocal3 = pLocal1->p10;
        void* pLocal4 = (void*)(long long)((pLocal1->n06 >> 9 & 0x7F) + 1);
        if (!pLocal2 && pLocal4 == pArg2)
        {
            (void)(!(pLocal1->n06 & 1) || !(pLocal1->n06 & 2) || (_wassert((wchar_t const*)L"!SPAN_HAS_FLAG(span->flags, SPAN_FLAG_MASTER) || !SPAN_HAS_FLAG(span->flags, SPAN_FLAG_SUBSPAN)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_rpmalloc.cpp", 746), 0));
            pLocal2 = pLocal1;
        }
        else
        {
            int nLocal5 = pLocal1->n06 & 1;
            Object_1439D7300* pLocal6 = nLocal5 != 0 ? pLocal1 : (Object_1439D7300*)((long long)pLocal1 + (long long)(-((pLocal1->n06 >> 2 & 0x7F) + 1) * g_000000014B0E7EE0));
            int nLocal7 = sub_00000001439DAA50(&pLocal6->n00);
            if (sub_00000001439DAA50(&pLocal1->n00) == nLocal7 || !sub_00000001439D6F20(nLocal7, pLocal1))
                sub_00000001439D6FB0(pArg1, pLocal1);
        }
        pLocal1 = pLocal3;
    } while (pLocal1);
    return pLocal2;
}
