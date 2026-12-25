// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DE5540;
struct Object_142DE5540_1;
struct Object_142DE5540_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    int n10;                                // 0x10
};
struct Object_142DE5540
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    int n10;                                // 0x10
};

extern unsigned char g_000000014B021DD3;   // 0x000000014B021DD3
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00

// 0x0000000142DE5540
bool sub_0000000142DE5540(Object_142DE5540* pArg1, Object_142DE5540_1* pArg2)
{
    do
    {
        if (!g_000000014B021DD3 && (pArg1->n10 == pArg2->n10 ? 1 : 0) != (pArg1->p00 == pArg2->p00 ? 1 : 0))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_iterators.h", (void*)"PopcornFX::TStridedBaseIterator<struct PopcornFX::Drawers::SCopyFieldDesc const >::operator ==", 129, (void*)"(m_Position == other.m_Position) == (m_Ptr == other.m_Ptr)", (void*)"(m_Position == other.m_Position) == (m_Ptr == other.m_Ptr)", (void*)"(m_Position == other.m_Position) == (m_Ptr == other.m_Ptr)"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021DD3 = 1;
            }
        }
    } while (0);
    return pArg1->p00 == pArg2->p00;
}
