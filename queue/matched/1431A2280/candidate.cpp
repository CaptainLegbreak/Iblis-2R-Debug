// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431A2280;
struct Object_1431A2280_1;
struct Object_1431A2280_1
{
    char _unk0x00[0xC];
};
struct Object_1431A2280
{
    Object_1431A2280_1* p00;                // 0x00
    unsigned int n08;                       // 0x08
};

extern unsigned char g_000000014B0793F2;   // 0x000000014B0793F2
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
void* sub_0000000141ECB130(void*, void*, int);   // 0x0000000141ECB130

// 0x00000001431A2280
void* sub_00000001431A2280(Object_1431A2280* pArg1, void* pArg2, int nArg3, int nArg4)
{
    do
    {
        if (!g_000000014B0793F2 && nArg3 + nArg4 > pArg1->n08)
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_memoryviews.h", (void*)"PopcornFX::TMemoryView<class PopcornFX::TVector<float,3> >::Slice", 75, (void*)"begin + count <= m_Count", (void*)"begin + count <= m_Count", (void*)"begin + count <= m_Count"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B0793F2 = 1;
            }
        }
    } while (0);
    sub_0000000141ECB130(pArg2, &pArg1->p00[(unsigned long long)(unsigned int)nArg3], nArg4);
    return pArg2;
}
