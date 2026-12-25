// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_000000014B021DD0;   // 0x000000014B021DD0
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
// iblis: differs its result is used here
void sub_0000000142E2BF60(void*);   // 0x0000000142E2BF60
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142E2B9E0
void sub_0000000142E2B9E0(void** pArg1)
{
    sub_0000000142E2BF60(pArg1);
    do
    {
        if (!g_000000014B021DD0 && !*pArg1)
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_array.h", (void*)"PopcornFX::TArray_Base<struct PopcornFX::SEventStatsReport,class PopcornFX::TArray_BaseContainerImpl<struct PopcornFX::SEventStatsReport,class PopcornFX::TArrayStaticController<0,8,8,0,2>,struct PopcornFX::TTypeTraits::HasTrivialRelocate<struct PopcornFX::SEventStatsReport> > >::TDebugContiguousBaseIterator<struct PopcornFX::SEventStatsReport const ,class PopcornFX::TArray_Base<struct PopcornFX::SEventStatsReport,class PopcornFX::TArray_BaseContainerImpl<struct PopcornFX::SEventStatsReport,class PopcornFX::TArrayStaticController<0,8,8,0,2>,struct PopcornFX::TTypeTraits::HasTrivialRelocate<struct PopcornFX::SEventStatsReport> > > >::_Check", 186, (void*)"RealType::m_Ptr != null", (void*)"RealType::m_Ptr != null", (void*)"RealType::m_Ptr != null"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021DD0 = 1;
            }
        }
    } while (0);
}
