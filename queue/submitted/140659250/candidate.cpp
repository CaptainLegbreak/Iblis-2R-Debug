// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140659250;
struct Object_140659250
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
};

extern Object_140659250 g_0000000145C63ED0[];   // 0x0000000145C63ED0
extern int g_0000000149971900;   // 0x0000000149971900
void* sub_0000000140601530(int, void*, int, int, unsigned char);   // 0x0000000140601530
// iblis: differs the function keeps parameters of other sizes
void* sub_00000001409FC830(void*);   // 0x00000001409FC830
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140659250
void* sub_0000000140659250(void* pArg1, void* pArg2)
{
    unsigned char* pLocal1 = (unsigned char*)sub_00000001409FC830(pArg1);
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptShrineData", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Object.cpp", 917), 0));
    (void)(*pLocal1 < g_0000000149971900 || (_wassert((wchar_t const*)L"ptShrineData->bCode < sgnShrineChartSize", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Object.cpp", 918), 0));
    Object_140659250* pLocal2 = &g_0000000145C63ED0[(unsigned long long)(unsigned int)*pLocal1];
    if (pLocal2->n18 != 0)
        return sub_0000000140601530(pLocal2->n18, pArg2, 0, 0, 0);
}
