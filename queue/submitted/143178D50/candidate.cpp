// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143178D50;
struct Object_143178D50
{
    char _unk0x00[0x10];
};

extern unsigned char g_000000014B078D23;   // 0x000000014B078D23
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
int sub_000000014317C760(void*);   // 0x000000014317C760
void* sub_000000014317C7E0(void*);   // 0x000000014317C7E0

// 0x0000000143178D50
void* sub_0000000143178D50(void* pArg1, unsigned int nArg2)
{
    do
    {
        if (!g_000000014B078D23 && nArg2 >= sub_000000014317C760(pArg1))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_array.h", (void*)"PopcornFX::TArray_Base<class PopcornFX::CFastDelegate_Slotable<void __cdecl(unsigned __int64)>,class PopcornFX::TArray_BaseContainerImpl<class PopcornFX::CFastDelegate_Slotable<void __cdecl(unsigned __int64)>,class PopcornFX::TArrayStaticController<0,8,8,0,2>,struct PopcornFX::TTypeTraits::HasTrivialRelocate<class PopcornFX::CFastDelegate_Slotable<void __cdecl(unsigned __int64)> > > >::operator []", 298, (void*)"pos < BaseImpl::_Count()", (void*)"pos < BaseImpl::_Count()", (void*)"pos < BaseImpl::_Count()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B078D23 = 1;
            }
        }
    } while (0);
    return &((Object_143178D50*)sub_000000014317C7E0(pArg1))[(unsigned long long)nArg2];
}
