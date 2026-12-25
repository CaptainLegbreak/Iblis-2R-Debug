// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E2C6E0;
struct Object_142E2C6E0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

extern unsigned char g_000000014B021DCF;   // 0x000000014B021DCF
int sub_0000000141A35DA0(void*, void*, int, void*, void*, void*, ...);   // 0x0000000141A35DA0
void sub_0000000142E2B9E0(void*);   // 0x0000000142E2B9E0
void* sub_0000000142E59290(void*);   // 0x0000000142E59290

// 0x0000000142E2C6E0
void sub_0000000142E2C6E0(Object_142E2C6E0* pArg1)
{
    sub_0000000142E2B9E0(pArg1);
    do
    {
        if (!g_000000014B021DCF && pArg1->p00 == sub_0000000142E59290(pArg1->p08))
        {
            switch (sub_0000000141A35DA0((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_array.h", (void*)"PopcornFX::TArray_Base<struct PopcornFX::SEventStatsReport,class PopcornFX::TArray_BaseContainerImpl<struct PopcornFX::SEventStatsReport,class PopcornFX::TArrayStaticController<0,8,8,0,2>,struct PopcornFX::TTypeTraits::HasTrivialRelocate<struct PopcornFX::SEventStatsReport> > >::TDebugContiguousBaseIterator<struct PopcornFX::SEventStatsReport const ,class PopcornFX::TArray_Base<struct PopcornFX::SEventStatsReport,class PopcornFX::TArray_BaseContainerImpl<struct PopcornFX::SEventStatsReport,class PopcornFX::TArrayStaticController<0,8,8,0,2>,struct PopcornFX::TTypeTraits::HasTrivialRelocate<struct PopcornFX::SEventStatsReport> > > >::_CheckDeref", 187, (void*)"RealType::m_Ptr != m_Owner->_RawEnd()", (void*)"RealType::m_Ptr != m_Owner->_RawEnd()", (void*)"invalid operation: trying to dereference Iterator::End()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021DCF = 1;
            }
        }
    } while (0);
}
