// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141559B30;
struct Object_141559B30
{
    void* p00;                              // 0x00
    unsigned int n08;                       // 0x08
};

extern unsigned char g_000000014AADF2F4;   // 0x000000014AADF2F4
extern unsigned char g_000000014AADF2F5;   // 0x000000014AADF2F5
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00

// 0x0000000141559B30
void sub_0000000141559B30(Object_141559B30* pArg1, unsigned int nArg2)
{
    do
    {
        if (!g_000000014AADF2F4 && !pArg1->p00)
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_memoryviews.h", (void*)"PopcornFX::TStridedMemoryViewBase<class PopcornFX::TVector<float,1> >::_AssertAccessible", 185, (void*)"m_Storage.m_RawDataPtr != null", (void*)"m_Storage.m_RawDataPtr != null", (void*)"m_Storage.m_RawDataPtr != null"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014AADF2F4 = 1;
            }
        }
    } while (0);
    do
    {
        if (!g_000000014AADF2F5 && nArg2 >= pArg1->n08)
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_memoryviews.h", (void*)"PopcornFX::TStridedMemoryViewBase<class PopcornFX::TVector<float,1> >::_AssertAccessible", 185, (void*)"index < m_Storage.m_Count", (void*)"index < m_Storage.m_Count", (void*)"index < m_Storage.m_Count"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014AADF2F5 = 1;
            }
        }
    } while (0);
}
