// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414CD150;
struct Object_1414CD150
{
    void* p00;                              // 0x00
    unsigned int n08;                       // 0x08
};

extern unsigned char g_000000014AADC7B5;   // 0x000000014AADC7B5
extern unsigned char g_000000014AADC7B6;   // 0x000000014AADC7B6
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00

// 0x00000001414CD150
void sub_00000001414CD150(void* pArg1, unsigned int nArg2)
{
    do
    {
        if (!g_000000014AADC7B5 && !((Object_1414CD150*)pArg1)->p00)
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_memoryviews.h", (void*)"PopcornFX::TMemoryView<float const >::_AssertAccessible", 43, (void*)"m_Data != null", (void*)"m_Data != null", (void*)"m_Data != null"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014AADC7B5 = 1;
            }
        }
    } while (0);
    do
    {
        if (!g_000000014AADC7B6 && nArg2 >= ((Object_1414CD150*)pArg1)->n08)
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_memoryviews.h", (void*)"PopcornFX::TMemoryView<float const >::_AssertAccessible", 43, (void*)"index < m_Count", (void*)"index < m_Count", (void*)"index < m_Count"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014AADC7B6 = 1;
            }
        }
    } while (0);
}
